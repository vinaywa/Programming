#include<bits/stdc++.h>
using namespace std;
//queue using stacks
void enqueue(int x) {
    while(!output.empty())
    {
        input.push(output.top());
        output.pop();
    }
    input.push(x);
}

int dequeue() {
    while(input.size()!=1)
    {
        output.push(input.top());
        input.pop();
    }
    if(input.size()==1){
    int ans=input.top();
    input.pop();
    return ans;
    }
    else return -1;
}
//optimised
void enqueue(int x) {
    input.push(x); // O(1)
}

int dequeue() {
    if (output.empty()) {
        while (!input.empty()) {
            output.push(input.top());
            input.pop();
        }
    }
    if (output.empty()) return -1; // Queue is empty

    int ans = output.top();
    output.pop();
    return ans;
}
int main()
{

}