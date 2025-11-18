#include <iostream>
#include <string>
#include <typeinfo>


class Plampt
{
public:
	Plampt() :name_(""), height_(0), size_(0) {}
	Plampt(const std::string& name, int height, std::string& size) :name_(name), height_(height), size_(size) {}
	~Plampt() = default;

	auto GetName()const -> std::string { return name_; }
	auto GetHeight()const  -> int { return height_; }
	auto GetSize()const -> std::string { return size_; }

	void SetName(const std::string& name) { name_ = name; }
	void SetHeight(int height) { height_ = height; }
	void SetSize(const std::string size) { size_ = size; }

	virtual void GetFruit()const { std::cout << "generic_fruit.png\n"; }

	virtual void AmmountOfFruits()const { std::cout << "you get x ammount of generic_fruit.png\n"; }//is this how i do it??? you gotta be a lot more clear with instructions my guy

private:
	std::string name_{};
	int height_{};
	std::string size_{};//isn't it the same thing as the height? ooooohhhh so as in smoll/big/medium got it
};

class Bush :public Plampt
{
public:
	Bush() = default;
	Bush(const std::string& name, int height, std::string& size) :Plampt(name, height, size)
	{
		/*SetName(name);
		SetHeight(height);
		SetSize(size);*/
	}

	void GetFruit()const override { std::cout << "you get berries\n"; }

	void AmmountOfFruits()const override { std::cout << "you get 30 berries (i took the average google gave me)\n"; }

};

class Pine :public Plampt //you have NO IDEA just how much restrain it took to NOT put the scientific name for pines here
{
public:
	Pine() = default;
	Pine(const std::string& name, int height, std::string& size) :Plampt(name, height, size)
	{
		/*SetName(name);
		SetHeight(height);
		SetSize(size);*/
	}

	void GetFruit()const override { std::cout << "you get pinecones\n"; }

	void AmmountOfFruits()const override { std::cout << "you get around 3000 pine cones a year (once again, i took the average google gave me)\n"; }

};

class Seed
{
public:
	Seed() = default;
	Seed(const std::string& name, int weight) : name_(name), weight_(weight) {}

	auto GetName()const -> std::string { return name_; }
	auto GetWeight()const -> int { return weight_; }

	void SetName(const std::string& name) { name_ = name; }
	void SetWeight(int weight) { weight_ = weight; }

private:
	std::string name_{};
	int weight_{};
};

class Pinecone :public Seed
{
public:
	Pinecone() = default;
	Pinecone(const std::string& name, int weight){}
};

class Fruit :public Seed
{
public:
	Fruit() = default;
	Fruit(const std::string& name, int weight) {}
};

class Berries :public Seed
{
public:
	Berries() = default;
	Berries(const std::string& name, int weight) {}
};

int main()
{
	//Pine pine("pine", 100, "big");//it gives off an error for some reason, i'll comment it and let you figure it out because i have no idea how to fix this or what's wrong
}


//i think i did everything?