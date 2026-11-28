Node*reverse(Node*head){
    if(head==NULL || head->next==NULL){
        return head;
    }
    Node*chotahead=reverse(head->next);
    head->next->next=head;
    head->next=NULL;
    return chotahead;

}
Node* reverselist(Node*head){
    return reverse(head);
}