#include <iostream>
#include <vector>

using namespace std;

// product class represenrting any item in ecommerce 
class Product{
public:
    string name;
    double price;

    Product(string name  , double price){
        this->name = name;
        this->price = price;

    }
};

class ShoppingCart{
private:
    vector<Product*> products;

public:
    // setter 
    void addProduct(Product *p){
        products.push_back(p);
    }

    // getter 
    const vector<Product*>& getProducts(){
        return products;
    }

    double calculateTotal(){
        double total;

        for(auto p : products){
            total+=p->price;
        }
        return total;
    }

    void printInvoice(){
        cout << "shopping cart invoice :\n";
        for(auto p : products){
            cout << p->name << " rs- "<< p->price << endl;
        }
        cout << "total - " << calculateTotal() << endl;
    }

    void saveToDatabase(){
        cout << "saving to DB..." << endl;
    }

};

int main(){
    ShoppingCart* cart = new ShoppingCart();

    cart->addProduct(new Product("Jimmy's" , 2 ));
    cart->addProduct(new Product("dorittos" , 4 ));

    cart->printInvoice();
    cart->saveToDatabase();

    return 0;
}