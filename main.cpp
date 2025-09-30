#include <iostream>
#include <string>
using namespace std;

class Employee {
public:
    int id;
    string name;
    string dob;
    string phone;
    string address;
    Employee* next;

    Employee(int _id, string _name, string _dob, string _phone, string _address) {
        id = _id;
        name = _name;
        dob = _dob;
        phone = _phone;
        address = _address;
        next = nullptr;
    }
};

class EmpLinkedList {
private:
    Employee* head;

public:
    EmpLinkedList() { head = nullptr; }

    bool IsEmpty() {
        return head == nullptr;
    }

    Employee* Front() { return head; }

    Employee* Back() {
        if (IsEmpty()) return nullptr;
        Employee* temp = head;
        while (temp->next) temp = temp->next;
        return temp;
    }

    void Print_List() {
        if (IsEmpty()) {
            cout << "⚠️ No employees in the list.\n";
            return;
        }
        cout << "\n--- Employee List ---\n";
        Employee* temp = head;
        while (temp) {
            cout << "ID: " << temp->id
                 << " | Name: " << temp->name
                 << " | DOB: " << temp->dob
                 << " | Phone: " << temp->phone
                 << " | Address: " << temp->address << endl;
            temp = temp->next;
        }
    }

    void AddFront(int id, string name, string dob, string phone, string address) {
        Employee* node = new Employee(id, name, dob, phone, address);
        node->next = head;
        head = node;
        cout << "✅ Employee added at the front.\n";
    }

    void AddBack(int id, string name, string dob, string phone, string address) {
        Employee* node = new Employee(id, name, dob, phone, address);
        if (IsEmpty()) {
            head = node;
        } else {
            Employee* temp = head;
            while (temp->next) temp = temp->next;
            temp->next = node;
        }
        cout << "✅ Employee added at the back.\n";
    }

    void DeleteFront() {
        if (IsEmpty()) {
            cout << "⚠️ List is empty.\n";
            return;
        }
        Employee* temp = head;
        head = head->next;
        cout << "🗑️ Deleted employee with ID: " << temp->id << endl;
        delete temp;
    }

    void DeleteBack() {
        if (IsEmpty()) {
            cout << "⚠️ List is empty.\n";
            return;
        }
        if (head->next == nullptr) {
            cout << "🗑️ Deleted employee with ID: " << head->id << endl;
            delete head;
            head = nullptr;
            return;
        }
        Employee* temp = head;
        while (temp->next->next) temp = temp->next;
        cout << "🗑️ Deleted employee with ID: " << temp->next->id << endl;
        delete temp->next;
        temp->next = nullptr;
    }

    Employee* Find(int id) {
        Employee* temp = head;
        while (temp) {
            if (temp->id == id) return temp;
            temp = temp->next;
        }
        return nullptr;
    }

    void Modify(int id, string newName, string newDob, string newPhone, string newAddress) {
        Employee* emp = Find(id);
        if (!emp) {
            cout << "❌ Employee not found.\n";
            return;
        }
        emp->name = newName;
        emp->dob = newDob;
        emp->phone = newPhone;
        emp->address = newAddress;
        cout << "✏️ Employee info updated.\n";
    }

    void Add(int id, string name, string dob, string phone, string address) {
        Employee* node = new Employee(id, name, dob, phone, address);
        if (IsEmpty() || id < head->id) {
            node->next = head;
            head = node;
            cout << "✅ Employee inserted in order.\n";
            return;
        }
        Employee* temp = head;
        while (temp->next && temp->next->id < id) temp = temp->next;
        node->next = temp->next;
        temp->next = node;
        cout << "✅ Employee inserted in order.\n";
    }

    void Delete(int id) {
        if (IsEmpty()) {
            cout << "⚠️ List is empty.\n";
            return;
        }
        if (head->id == id) {
            Employee* temp = head;
            head = head->next;
            cout << "🗑️ Deleted employee with ID: " << temp->id << endl;
            delete temp;
            return;
        }
        Employee* temp = head;
        while (temp->next && temp->next->id != id) temp = temp->next;
        if (!temp->next) {
            cout << "❌ Employee not found.\n";
            return;
        }
        Employee* delNode = temp->next;
        cout << "🗑️ Deleted employee with ID: " << delNode->id << endl;
        temp->next = delNode->next;
        delete delNode;
    }

    int Count() {
        int cnt = 0;
        Employee* temp = head;
        while (temp) {
            cnt++;
            temp = temp->next;
        }
        return cnt;
    }
};

int main() {
    EmpLinkedList list;
    int choice;

    do {
        cout << "\n========= Employee Management =========\n";
        cout << "1. Display Front Employee’s Info\n";
        cout << "2. Display Back Employee’s Info\n";
        cout << "3. Print Employee’s List\n";
        cout << "4. Insert an Employee at Front\n";
        cout << "5. Insert an Employee at Back\n";
        cout << "6. Delete Employee at the Front\n";
        cout << "7. Delete Employee at the Back\n";
        cout << "8. Search for an Employee by ID\n";
        cout << "9. Modify an Employee data\n";
        cout << "10. Add a New Employee (ordered by ID)\n";
        cout << "11. Delete an Employee\n";
        cout << "12. Count Employees\n";
        cout << "0. Exit\n";
        cout << "=======================================\n";
        cout << "👉 Enter your choice: ";
        cin >> choice;

        int id;
        string name, dob, phone, address;

        switch (choice) {
        case 1:
            if (list.Front())
                cout << "👤 Front Employee: " << list.Front()->name << " (ID: " << list.Front()->id << ")\n";
            else cout << "⚠️ List is empty.\n";
            break;
        case 2:
            if (list.Back())
                cout << "👤 Back Employee: " << list.Back()->name << " (ID: " << list.Back()->id << ")\n";
            else cout << "⚠️ List is empty.\n";
            break;
        case 3:
            list.Print_List();
            break;
        case 4:
            cout << "Enter ID Name DOB Phone Address: ";
            cin >> id >> name >> dob >> phone;
            cin.ignore();
            getline(cin, address);
            list.AddFront(id, name, dob, phone, address);
            break;
        case 5:
            cout << "Enter ID Name DOB Phone Address: ";
            cin >> id >> name >> dob >> phone;
            cin.ignore();
            getline(cin, address);
            list.AddBack(id, name, dob, phone, address);
            break;
        case 6:
            list.DeleteFront();
            break;
        case 7:
            list.DeleteBack();
            break;
        case 8:
            cout << "Enter ID to search: ";
            cin >> id;
            if (list.Find(id)) {
                Employee* emp = list.Find(id);
                cout << "🔎 Employee Found: " << emp->name
                     << " | DOB: " << emp->dob
                     << " | Phone: " << emp->phone
                     << " | Address: " << emp->address << endl;
            } else {
                cout << "❌ Employee not found.\n";
            }
            break;
        case 9:
            cout << "Enter ID to modify: ";
            cin >> id;
            cout << "Enter new Name DOB Phone Address: ";
            cin >> name >> dob >> phone;
            cin.ignore();
            getline(cin, address);
            list.Modify(id, name, dob, phone, address);
            break;
        case 10:
            cout << "Enter ID Name DOB Phone Address: ";
            cin >> id >> name >> dob >> phone;
            cin.ignore();
            getline(cin, address);
            list.Add(id, name, dob, phone, address);
            break;
        case 11:
            cout << "Enter ID to delete: ";
            cin >> id;
            list.Delete(id);
            break;
        case 12:
            cout << "📊 Total Employees: " << list.Count() << endl;
            break;
        case 0:
            cout << "👋 Exiting program. Goodbye!\n";
            break;
        default:
            cout << "⚠️ Invalid choice. Try again.\n";
        }
    } while (choice != 0);

    return 0;
}
