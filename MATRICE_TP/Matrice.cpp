#include "Matrice.h"

Matrice::Matrice(int l,int c)
{
	this->colonne = c;
	this->ligne = l;
	data = new int* [this->ligne];
	for(int i = 0; i < this->ligne; i++) {
		this->data[i] = new int [this->colonne];
	}
	for (int i = 0; i <this->ligne; i++) {
		
		for (int j = 0; j <this->colonne; j++) {
			data[i][j] = 0;
		}
	}
}

Matrice::Matrice( const Matrice& T) 
{
	this->colonne = T.colonne;
	this->ligne = T.ligne;
	this->data = T.data;
	for (int i=0; i < this->ligne; i++) {
		for (int j=0; j < this->colonne; j++) {
			this->data[i][j] = T.data[i][j];
		}
	}
}

void Matrice::afficher() const
{
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->colonne; j++) {
			
			cout << this->data[i][j];
			cout << "\t";
		}
		cout << "\n";
	
	}
}

void Matrice::remplissage()
{
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j < this->colonne; j++) {
			cout << "Donner la valeur (" << i << "," << j << ")" <<endl;
			cin>> data[i][j];
			
		}
		cout << "\n";
	}
}

Matrice::~Matrice()
{
	for (int i = 0; i < this->ligne; i++) {
		
		delete[](this->data[i]);
		this->data[i] = nullptr;
	}
	
	this->data = nullptr;

}