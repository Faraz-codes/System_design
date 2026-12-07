#include<bits/stdc++.h>

using namespace std;

class Product{
    public:
        string name;
        double price;

        Product(string n , double paisa){
            this->name = n;
            this->price = paisa;
        }
};

class ShoppingCart{
    private:
        vector<Product*> products;

    public:
    // getter and setter 

    void addProduct(Product* p){
        products.push_back(p);
    }

    const vector<Product*>& getProducts(){
        return products;
    }
    double calculateTotal(){
        double total=0;
        for(auto p:products){
            total +=p->price;
        }
        return total;
    }
};

class ShoppingCartPrinter{
private:
    ShoppingCart* cart;
public:
    ShoppingCartPrinter(ShoppingCart* cart){
        this->cart = cart;
    }

    void printInvoice(){
        cout << "Shopping Cart Invoice:\n";
        for (auto p : cart->getProducts()) {
            cout << p->name << " - Rs " << p->price << endl;
        }
        cout << "Total: Rs " << cart->calculateTotal() << endl;
    }

};

class ShoppingCartStorage {
private:
    ShoppingCart* cart; 

public:
    ShoppingCartStorage(ShoppingCart* cart) { 
        this->cart = cart; 
    }

    void saveToSQLDatabase() {
        cout << "Saving shopping cart to database..." << endl;
    }

    void saveToMongoDatabase() {
        cout << "Saving shopping cart to  mongoDB..." << endl;
    }

    void saveToFile() {
        cout << "Saving shopping cart to file .." << endl;
    }
};

int main(){

    ShoppingCart* cart = new ShoppingCart();

    cart->addProduct(new Product("dil" , 0));
    cart->addProduct(new Product("dimaag" , 100));

    ShoppingCartPrinter* printer = new ShoppingCartPrinter(cart);
    printer->printInvoice();

    ShoppingCartStorage* db = new ShoppingCartStorage(cart);
    db->saveToSQLDatabase();

    return 0;

}
