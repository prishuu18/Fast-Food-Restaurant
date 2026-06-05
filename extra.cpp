struct ListNode{
    int value;
    ListNode *next;

    ListNode() : val(0), next(nullptr);

}

// TRAVERSAL of Linkdlist


ListNode *temp = head;
while(temp!=NULL){
    cout<< temp ->val<<" ";
    temp = temp->next;
}

// count nodes

int count = 0;
ListNode *temp = head;
while(temp){
    count++;
    temp= temp->next;
}
return count;

// searching 

ListNode* temp =head;
while(temp){
    if(temp->val == target)
    return true;

    temp = temp->next;
}
return false;

// insert at front 

ListNode* newNode = new ListNode(val);
newNode->next = head;
head = newNode;