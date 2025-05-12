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
    qDebug() << "=== APPROVE START ===";
    qDebug() << "Pending queue size:" << pendingQueue.size();
    qDebug() << "All properties size:" << allProperties.size();

    if (!pendingQueue.empty()) {
        try {
            Property approved = pendingQueue.front();

            int id = pendingQueue.front().getID();
            qDebug() << "Processing property ID:" << id;


           /* if (allProperties.count(id) == 0) {
                qCritical() << "ERROR: Property" << id << "not found in allProperties!";
                return;
            }

            Property& approved = allProperties.at(id);
            qDebug() << "Property found. Current highlight:" << approved.IsHighlighted();
*/
            approved.setApprovalDate(time(nullptr));

            if (approved.IsHighlighted()) {
                qDebug() << "Adding to highlighted";
                highlightedprops.push(approved);
            } else {
                qDebug() << "Adding to approved";
                approvedStack.push(approved);
            }
          allProperties.emplace(id, approved);
            pendingQueue.pop();
            qDebug() << "Approval successful. New pending size:" << pendingQueue.size();

        } catch (const std::exception& e) {
            qCritical() << "EXCEPTION in approval:" << e.what();
            throw;
        }
    } else {
        qDebug() << "No properties to approve";
    }
    qDebug() << "=== APPROVE END ===";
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
