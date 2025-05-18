#include "PropertyManager.h"
#include <ctime>
using namespace std;
PropertyManager& PropertyManager::getInstance() {
    static PropertyManager instance;
    return instance;
}
void PropertyManager::addToPending(const Property& prop) {
    pendingQueue.push(prop);
   // allProperties.emplace(prop.getID(), prop);
}



void PropertyManager::approveNextProperty() {

    if (!pendingQueue.empty()) {
        try {
            Property approved = pendingQueue.front();

            int id = pendingQueue.front().getID();

            approved.setApprovalDate(time(nullptr));

            if (approved.IsHighlighted()) {

                highlightedprops.push(approved);
            } else {

                approvedStack.push(approved);
            }
          allProperties.emplace(id, approved);
            pendingQueue.pop();

        } catch (const std::exception& e) {
            qCritical() << "EXCEPTION in approval:" << e.what();
            throw;
        }
    } else {

    }

}

void PropertyManager::rejectNextProperty() {
    if (!pendingQueue.empty()) {
        int id = pendingQueue.front().getID();
        pendingQueue.pop();

    }
}

void PropertyManager::toggleHighlight( bool highlight) {
    Property& prop = pendingQueue.front();
        prop.setHighlight(highlight);

}



/*const Property& PropertyManager::getPendingProperty() const {
    if (!pendingQueue.empty()) {
        return pendingQueue.front();
    }
    throw runtime_error("No pending properties");
}
*/
queue<Property>& PropertyManager::getPendingQueue()  {
    return pendingQueue;
}

stack<Property>& PropertyManager::getApprovedStack()  {
    return approvedStack;
}

stack<Property>& PropertyManager::getHighlightedprops()  {
    return highlightedprops;
}
unordered_map<int, Property>& PropertyManager::getAllProperties()  {
    setAllAddress();
    return allProperties;

}

bool PropertyManager::hasPendingProperties() const {
    return !pendingQueue.empty();
}


Property& PropertyManager:: getCurrentPendingProperty() {
    if (pendingQueue.empty()) {
        throw std::runtime_error("No pending properties");
    }
    return allProperties.at(pendingQueue.front().getID());
}
void PropertyManager::setAllAddress(){
    for (auto  it=allProperties.begin();it != allProperties.end();++it){
        allAddress.insert(it->second.getAddress());
        qDebug()<<allAddress.size();
    }
}
set<string>& PropertyManager::getALLAddress(){
    return allAddress;
}

bool PropertyManager::removeProperty(int id) {
    auto it = allProperties.find(id);
    if (it != allProperties.end()) {
        allProperties.erase(it);
        //savePropertiesToFile();  // Persist changes
        return true;
    }
    return false;
}
bool PropertyManager::updatePropertyPrice(int id, int newPrice) {
    auto it = allProperties.find(id);
    if (it != allProperties.end()) {
        // Create a modified copy
        Property updatedProp = it->second;
        updatedProp.setPrice(newPrice);

        // Update in map
        it->second = updatedProp;

        // Persist to file

        return true;
    }
    return false;
}
