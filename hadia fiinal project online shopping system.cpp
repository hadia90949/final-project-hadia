#include <iostream>
#include <string>
#include <limits> // For cin.ignore flush
using namespace std;

// ====================== STRUCTS ======================

struct Buyer {
    int id;
    string name;
    string email;
    string phone;
};

struct Product {
    int id;
    string name;
    float price;
    int qty;
};

struct Employee {
    int id;
    string name;
    string designation;
    float salary;
};

struct Shop {
    int id;
    string name;
    string location;
};

struct Feedback {
    int buyerId;
    int productId;
    int shopId;
    string comment;
    int rating; // 1-5
};

// ====================== ARRAYS ======================

Buyer buyers[100];
Product products[100];
Employee employees[100];
Shop shops[100];
Feedback feedbacks[100];

int buyerCount = 0;
int productCount = 0;
int employeeCount = 0;
int shopCount = 0;
int feedbackCount = 0;

// ====================== LOGIN SYSTEM ======================

bool login() {
    string username, password;
    const string ADMIN_USER = "admin";
    const string ADMIN_PASS = "1234";

    cout << "========== LOGIN ==========" << endl;
    cout << "Username: ";
    cin >> username;
    cout << "Password: ";
    cin >> password;

    if (username == ADMIN_USER && password == ADMIN_PASS) {
        cout << "\nLogin Successful!\n";
        return true;
    } else {
        cout << "\nInvalid Username or Password!\n";
        return false;
    }
}

// ====================== MENUS ======================

void mainMenu() {
    cout << "\n\n========== ADMIN PANEL ==========";
    cout << "\n1. Buyer Management";
    cout << "\n2. Product Management";
    cout << "\n3. Employee Management";
    cout << "\n4. Feedback Management";
    cout << "\n5. Shop Management";
    cout << "\n6. Exit";
    cout << "\nEnter choice: ";
}

void buyerMenu() {
    cout << "\n\n========== BUYER MENU ==========";
    cout << "\n1. Add Buyer";
    cout << "\n2. View Buyers";
    cout << "\n3. Update Buyer";
    cout << "\n4. Delete Buyer";
    cout << "\n5. Back";
    cout << "\nEnter choice: ";
}

void productMenu() {
    cout << "\n\n========== PRODUCT MENU ==========";
    cout << "\n1. Add Product";
    cout << "\n2. View Products";
    cout << "\n3. Update Product";
    cout << "\n4. Delete Product";
    cout << "\n5. Total Bill";
    cout << "\n6. Back";
    cout << "\nEnter choice: ";
}

void employeeMenu() {
    cout << "\n\n========== EMPLOYEE MENU ==========";
    cout << "\n1. Add Employee";
    cout << "\n2. View Employees";
    cout << "\n3. Update Employee";
    cout << "\n4. Delete Employee";
    cout << "\n5. Back";
    cout << "\nEnter choice: ";
}

void feedbackMenu() {
    cout << "\n\n========== FEEDBACK MENU ==========";
    cout << "\n1. Add Feedback";
    cout << "\n2. View Feedbacks";
    cout << "\n3. Back";
    cout << "\nEnter choice: ";
}

void shopMenu() {
    cout << "\n\n========== SHOP MENU ==========";
    cout << "\n1. Add Shop";
    cout << "\n2. View Shops";
    cout << "\n3. Update Shop";
    cout << "\n4. Delete Shop";
    cout << "\n5. Back";
    cout << "\nEnter choice: ";
}

// ====================== BUYER FUNCTIONS ======================

void addBuyer() {
    cout << "\nEnter Buyer ID: ";
    cin >> buyers[buyerCount].id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Enter Buyer Name: ";
    getline(cin, buyers[buyerCount].name);
    cout << "Enter Buyer Email: ";
    getline(cin, buyers[buyerCount].email);
    cout << "Enter Buyer Phone: ";
    getline(cin, buyers[buyerCount].phone);

    buyerCount++;
    cout << "\nBuyer Added Successfully!";
}

void viewBuyers() {
    if (buyerCount == 0) {
        cout << "\nNo Buyers Found.";
        return;
    }

    cout << "\n===== Buyer List =====";
    for (int i = 0; i < buyerCount; i++) {
        cout << "\nID: " << buyers[i].id
             << " | Name: " << buyers[i].name
             << " | Email: " << buyers[i].email
             << " | Phone: " << buyers[i].phone;
    }
}

void updateBuyer() {
    int id;
    cout << "\nEnter Buyer ID to Update: ";
    cin >> id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int i = 0; i < buyerCount; i++) {
        if (buyers[i].id == id) {
            cout << "Enter New Name: ";
            getline(cin, buyers[i].name);
            cout << "Enter New Email: ";
            getline(cin, buyers[i].email);
            cout << "Enter New Phone: ";
            getline(cin, buyers[i].phone);
            cout << "\nBuyer Updated Successfully!";
            return;
        }
    }

    cout << "\nBuyer Not Found!";
}

void deleteBuyer() {
    int id;
    cout << "\nEnter Buyer ID to Delete: ";
    cin >> id;

    for (int i = 0; i < buyerCount; i++) {
        if (buyers[i].id == id) {
            for (int j = i; j < buyerCount - 1; j++) {
                buyers[j] = buyers[j + 1];
            }
            buyerCount--;
            cout << "\nBuyer Deleted Successfully!";
            return;
        }
    }

    cout << "\nBuyer Not Found!";
}

// ====================== PRODUCT FUNCTIONS ======================

void addProduct() {
    cout << "\nEnter Product ID: ";
    cin >> products[productCount].id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Enter Product Name: ";
    getline(cin, products[productCount].name);
    cout << "Enter Price: ";
    cin >> products[productCount].price;
    cout << "Enter Quantity: ";
    cin >> products[productCount].qty;

    productCount++;
    cout << "\nProduct Added Successfully!";
}

void viewProducts() {
    if (productCount == 0) {
        cout << "\nNo Products Found.";
        return;
    }

    cout << "\n===== Product List =====";
    for (int i = 0; i < productCount; i++) {
        cout << "\nID: " << products[i].id
             << " | Name: " << products[i].name
             << " | Rs." << products[i].price
             << " | Qty: " << products[i].qty;
    }
}

void updateProduct() {
    int id;
    cout << "\nEnter Product ID to Update: ";
    cin >> id;

    for (int i = 0; i < productCount; i++) {
        if (products[i].id == id) {
            cout << "Enter New Quantity: ";
            cin >> products[i].qty;
            cout << "\nProduct Updated Successfully!";
            return;
        }
    }

    cout << "\nProduct Not Found!";
}

void deleteProduct() {
    int id;
    cout << "\nEnter Product ID to Delete: ";
    cin >> id;

    for (int i = 0; i < productCount; i++) {
        if (products[i].id == id) {
            for (int j = i; j < productCount - 1; j++) {
                products[j] = products[j + 1];
            }
            productCount--;
            cout << "\nProduct Deleted Successfully!";
            return;
        }
    }

    cout << "\nProduct Not Found!";
}

float totalBill() {
    float total = 0;
    for (int i = 0; i < productCount; i++) {
        total += products[i].price * products[i].qty;
    }
    return total;
}

// ====================== EMPLOYEE FUNCTIONS ======================

void addEmployee() {
    cout << "\nEnter Employee ID: ";
    cin >> employees[employeeCount].id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Enter Employee Name: ";
    getline(cin, employees[employeeCount].name);
    cout << "Enter Designation: ";
    getline(cin, employees[employeeCount].designation);
    cout << "Enter Salary: ";
    cin >> employees[employeeCount].salary;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    employeeCount++;
    cout << "\nEmployee Added Successfully!";
}

void viewEmployees() {
    if (employeeCount == 0) {
        cout << "\nNo Employees Found.";
        return;
    }

    cout << "\n===== Employee List =====";
    for (int i = 0; i < employeeCount; i++) {
        cout << "\nID: " << employees[i].id
             << " | Name: " << employees[i].name
             << " | Designation: " << employees[i].designation
             << " | Salary: Rs." << employees[i].salary;
    }
}

void updateEmployee() {
    int id;
    cout << "\nEnter Employee ID to Update: ";
    cin >> id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int i = 0; i < employeeCount; i++) {
        if (employees[i].id == id) {
            cout << "Enter New Name: ";
            getline(cin, employees[i].name);
            cout << "Enter New Designation: ";
            getline(cin, employees[i].designation);
            cout << "Enter New Salary: ";
            cin >> employees[i].salary;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\nEmployee Updated Successfully!";
            return;
        }
    }

    cout << "\nEmployee Not Found!";
}

void deleteEmployee() {
    int id;
    cout << "\nEnter Employee ID to Delete: ";
    cin >> id;

    for (int i = 0; i < employeeCount; i++) {
        if (employees[i].id == id) {
            for (int j = i; j < employeeCount - 1; j++) {
                employees[j] = employees[j + 1];
            }
            employeeCount--;
            cout << "\nEmployee Deleted Successfully!";
            return;
        }
    }

    cout << "\nEmployee Not Found!";
}

// ====================== SHOP FUNCTIONS ======================

void addShop() {
    cout << "\nEnter Shop ID: ";
    cin >> shops[shopCount].id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Enter Shop Name: ";
    getline(cin, shops[shopCount].name);
    cout << "Enter Shop Location: ";
    getline(cin, shops[shopCount].location);

    shopCount++;
    cout << "\nShop Added Successfully!";
}

void viewShops() {
    if (shopCount == 0) {
        cout << "\nNo Shops Found.";
        return;
    }

    cout << "\n===== Shop List =====";
    for (int i = 0; i < shopCount; i++) {
        cout << "\nID: " << shops[i].id
             << " | Name: " << shops[i].name
             << " | Location: " << shops[i].location;
    }
}

void updateShop() {
    int id;
    cout << "\nEnter Shop ID to Update: ";
    cin >> id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int i = 0; i < shopCount; i++) {
        if (shops[i].id == id) {
            cout << "Enter New Shop Name: ";
            getline(cin, shops[i].name);
            cout << "Enter New Location: ";
            getline(cin, shops[i].location);
            cout << "\nShop Updated Successfully!";
            return;
        }
    }

    cout << "\nShop Not Found!";
}

void deleteShop() {
    int id;
    cout << "\nEnter Shop ID to Delete: ";
    cin >> id;

    for (int i = 0; i < shopCount; i++) {
        if (shops[i].id == id) {
            for (int j = i; j < shopCount - 1; j++) {
                shops[j] = shops[j + 1];
            }
            shopCount--;
            cout << "\nShop Deleted Successfully!";
            return;
        }
    }

    cout << "\nShop Not Found!";
}

// ====================== FEEDBACK FUNCTIONS ======================

void addFeedback() {
    if (buyerCount == 0) {
        cout << "\nNo Buyers found. Add a Buyer first.\n";
        addBuyer();
    }
    if (productCount == 0) {
        cout << "\nNo Products found. Add a Product first.\n";
        addProduct();
    }
    if (shopCount == 0) {
        cout << "\nNo Shops found. Add a Shop first.\n";
        addShop();
    }

    cout << "\n===== Buyers =====";
    for (int i = 0; i < buyerCount; i++)
        cout << "\n" << i + 1 << ". " << buyers[i].name;
    int buyerChoice;
    cout << "\nSelect Buyer (1-" << buyerCount << "): ";
    cin >> buyerChoice;

    cout << "\n===== Products =====";
    for (int i = 0; i < productCount; i++)
        cout << "\n" << i + 1 << ". " << products[i].name;
    int productChoice;
    cout << "\nSelect Product (1-" << productCount << "): ";
    cin >> productChoice;

    cout << "\n===== Shops =====";
    for (int i = 0; i < shopCount; i++)
        cout << "\n" << i + 1 << ". " << shops[i].name << " (" << shops[i].location << ")";
    int shopChoice;
    cout << "\nSelect Shop (1-" << shopCount << "): ";
    cin >> shopChoice;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Enter Comment: ";
    getline(cin, feedbacks[feedbackCount].comment);

    int rating;
    cout << "Enter Rating (1-5): ";
    cin >> rating;
    if (rating < 1 || rating > 5) rating = 5;

    feedbacks[feedbackCount].buyerId = buyers[buyerChoice - 1].id;
    feedbacks[feedbackCount].productId = products[productChoice - 1].id;
    feedbacks[feedbackCount].shopId = shops[shopChoice - 1].id;
    feedbacks[feedbackCount].rating = rating;

    feedbackCount++;
    cout << "\nFeedback Added Successfully!";
}

void viewFeedbacks() {
    if (feedbackCount == 0) {
        cout << "\nNo Feedback Found.";
        return;
    }

    cout << "\n===== Feedback List =====";
    for (int i = 0; i < feedbackCount; i++) {
        string buyerName, productName, shopName;
        for (int j = 0; j < buyerCount; j++)
            if (buyers[j].id == feedbacks[i].buyerId) buyerName = buyers[j].name;
        for (int j = 0; j < productCount; j++)
            if (products[j].id == feedbacks[i].productId) productName = products[j].name;
        for (int j = 0; j < shopCount; j++)
            if (shops[j].id == feedbacks[i].shopId) shopName = shops[j].name;

        cout << "\nBuyer: " << buyerName
             << " | Product: " << productName
             << " | Shop: " << shopName
             << " | Rating: " << feedbacks[i].rating
             << " | Comment: " << feedbacks[i].comment;
    }
}

// ====================== MAIN ======================

int main() {
    if (!login()) return 0;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    char choice;

    do {
        mainMenu();
        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice) {
        case '1': {
            char ch;
            do {
                buyerMenu();
                cin >> ch;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                switch (ch) {
                case '1': addBuyer(); break;
                case '2': viewBuyers(); break;
                case '3': updateBuyer(); break;
                case '4': deleteBuyer(); break;
                case '5': break;
                default: cout << "\nInvalid Choice!"; break;
                }
            } while (ch != '5');
        } break;

        case '2': {
            char ch;
            do {
                productMenu();
                cin >> ch;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                switch (ch) {
                case '1': addProduct(); break;
                case '2': viewProducts(); break;
                case '3': updateProduct(); break;
                case '4': deleteProduct(); break;
                case '5': cout << "\nTotal Bill = Rs." << totalBill(); break;
                case '6': break;
                default: cout << "\nInvalid Choice!"; break;
                }
            } while (ch != '6');
        } break;

        case '3': {
            char ch;
            do {
                employeeMenu();
                cin >> ch;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                switch (ch) {
                case '1': addEmployee(); break;
                case '2': viewEmployees(); break;
                case '3': updateEmployee(); break;
                case '4': deleteEmployee(); break;
                case '5': break;
                default: cout << "\nInvalid Choice!"; break;
                }
            } while (ch != '5');
        } break;

        case '4': {
            char ch;
            do {
                feedbackMenu();
                cin >> ch;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                switch (ch) {
                case '1': addFeedback(); break;
                case '2': viewFeedbacks(); break;
                case '3': break;
                default: cout << "\nInvalid Choice!"; break;
                }
            } while (ch != '3');
        } break;

        case '5': {
            char ch;
            do {
                shopMenu();
                cin >> ch;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                switch (ch) {
                case '1': addShop(); break;
                case '2': viewShops(); break;
                case '3': updateShop(); break;
                case '4': deleteShop(); break;
                case '5': break;
                default: cout << "\nInvalid Choice!"; break;
                }
            } while (ch != '5');
        } break;

        case '6': cout << "\nExiting..."; break;

        default: cout << "\nInvalid Choice!"; break;
        }

    } while (choice != '6');

    return 0;
}