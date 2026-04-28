#include <stdio.h>
#include <stdlib.h>

struct node
{
	int value;
	struct node* next;
};

typedef struct node node_t;

node_t* create_node(int value);
node_t* insert_at_head(node_t* head, node_t* node_to_insert);
node_t* find_node(node_t* head, int value);

void printlist(node_t* head);

int main(int argc, char** argv)
{

	node_t* head = NULL;
	node_t* temp;

	head = create_node(1);

	for(int i = 0; i < 25; i++)
	{
		temp = create_node(i);
		head = insert_at_head(head, temp);
	}

	printlist(head);

	temp = find_node(head, 10);
	printf("find node with value: %d\n", temp->value);

	node_t* curr = head;
	while(curr != NULL)
	{
		node_t* next = curr->next;
		free(curr);
		curr = next;
	}

	return 0;
}

node_t* create_node(int value)
{
	node_t* result = malloc(sizeof(node_t));
	result->value = value;
	result->next = NULL;
	return result;
}

node_t* insert_at_head(node_t* head, node_t* node_to_insert)
{
	node_to_insert->next = head;
	return node_to_insert;
}

node_t* find_node(node_t* head, int value)
{
	node_t* temp = head;
	while(temp != NULL)
	{
		if(temp->value == value)
		{
			return temp;
		}
		temp = temp->next;
	}
	return NULL;
}

void printlist(node_t* head)
{
	node_t* node = head;
	while(node != NULL)
	{
		printf("%d - ", node->value);
		node = node->next;
	}
	printf("\n");
}
