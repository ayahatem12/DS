#ifndef PROPERTYMANAGER_H
#define PROPERTYMANAGER_H
#include <queue>
#include <stack>
#include <unordered_map>
#include "Property.h"
#include <set>
using namespace std;
class PropertyManager {
public:

    queue<Property>& getPendingQueue();
    stack<Property>& getApprovedStack();
    unordered_map<int, Property>& getAllProperties();
    stack<Property> & getHighlightedprops();
    static PropertyManager& getInstance();
    Property& getCurrentPendingProperty();
//bool updateProperty(int id, const Property& updatedProperty);
   // PropertyManager& props = PropertyManager::getInstance();
    void approveNextProperty();
    void rejectNextProperty();
    void addToPending(const Property& prop);
    void toggleHighlight( bool highlight);
    bool hasPendingProperties() const;
    void setAllAddress();
   // bool updateProperty(int id, const Property& updatedProperty);
  bool updatePropertyPrice(int id, int newPrice);
    set<string>& getALLAddress();
     bool removeProperty(int id);
private:
    queue<Property> pendingQueue;
    stack<Property> approvedStack;
    stack<Property> highlightedprops;
    unordered_map<int, Property> allProperties;
    set<string> allAddress;
};
#endif
