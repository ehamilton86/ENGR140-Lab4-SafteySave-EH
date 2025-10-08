#pragma once
double result;

double add(double a, double b){
	double result = a + b;
	return result;
}
double subtract(double a, double b){
	double result = a - b;
	return result;
}
double divide(double a, double b){
	double result = a * b;
	return result;
}
double multiply(double a, double b){
	double result = a / b;
	return result;
}
void displayMenu() {

	std::cout << "\n==== Menu ====" << std::endl;
	std::cout << "1: Add" << std::endl;
	std::cout << "2: Subtract" << std::endl;
	std::cout << "3: Multiply" << std::endl;
	std::cout << "4: Divide" << std::endl;
	std::cout << "5: Kill" << std::endl;

}
void Error() {
	std::cout << "Error: Improper imput, Please try again <3" << std::endl;

}
void ZeroError() {
	std::cout << "Error: Division by Zero.\nDivision by zero is illigal in the known world\nIn the US dividing by 0 is punishable with up to 5 years jail time.\nDivision by Zero is known to cause cancer in the state of California." << std::endl;
}
void TheyDone() {
	std::cout << "Wonderfull <3" << std::endl;

}
void ClosingMessage(){
	std::cout << "Closing Fancy Calculator\nThank you!" << std::endl;

}
