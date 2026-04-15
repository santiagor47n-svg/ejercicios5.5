#include <iostream>
#include <unordered_map>
using namespace std;

class AuctionSystem {
private:
    struct Auction {
        int highestBid;
        string highestBidder;
        bool active;
    };

    unordered_map<string, Auction> auctions;

public:
    void createAuction(string item) {
        auctions[item] = {0, "", true};
    }

    void bid(string item, string user, int amount) {
        if (!auctions[item].active) {
            cout << "Auction closed\n";
            return;
        }

        if (amount > auctions[item].highestBid) {
            auctions[item].highestBid = amount;
            auctions[item].highestBidder = user;
        }
    }

    void closeAuction(string item) {
        auctions[item].active = false;
    }

    void getWinner(string item) {
        auto &a = auctions[item];
        if (a.highestBid == 0) {
            cout << "No bids\n";
        } else {
            cout << "Winner: " << a.highestBidder 
                 << " with $" << a.highestBid << endl;
        }
    }
};

int main() {
    AuctionSystem auction;

    auction.createAuction("Laptop");

    auction.bid("Laptop", "Santiago", 500);
    auction.bid("Laptop", "Carlos", 700);

    auction.closeAuction("Laptop");

    auction.getWinner("Laptop");

    return 0;
}