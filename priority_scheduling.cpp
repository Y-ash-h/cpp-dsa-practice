#include <iostream>
using namespace std;

int main(){
int n;
cout<<"enter the number of processes: \t";
cin>>n;

int pid[n], burst[n] , priority[n] , wait[n], ta[n];
for(int i=0; i<n; i++)
{
pid[i]=i+1;
cout<<"/nenter the burst time of process "<<i+1<<"/t";
cin>>burst[i];
cout << "Enter priority for process " << i + 1 << "/t";
cin >> priority[i];
}

for(int i=0; i<n; i++)
{
for (int j = i + 1; j < n; j++) {
            if (priority[i] > priority[j]) {
                swap(priority[i], priority[j]);
                swap(burstTime[i], burstTime[j]);
                swap(pid[i], pid[j]);
            }
        }
}
    // Print the process details after scheduling
    cout << "\nProcess Details after applying Priority Scheduling:\n";
    cout << "PID\tBurst Time\tPriority\n";
    for (int i = 0; i < n; i++) {
        cout << pid[i] << "\t" << burstTime[i] << "\t\t" << priority[i] << "\n";
    }
// Printing the Gantt Chart
    cout << "\nGantt Chart:\n";
    cout << "0";
    int currentTime = 0;
    for (int i = 0; i < n; i++) {
        currentTime += burstTime[i];
        cout << " -- P" << pid[i] << " -- " << currentTime;
    }
    cout << "\n";

    return 0;

}
