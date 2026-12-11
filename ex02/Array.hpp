#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <exception> // für std::exception
# include <cstddef>   // für NULL

template <typename T>
class Array {
	private:
		T*				_data;
		unsigned int	_size;

	public:
		// 1. Default-Konstruktor (leeres Array)
		Array() : _data(NULL), _size(0) {}

		// 2. Parameter-Konstruktor (n Elemente, default-initialisiert)
		Array(unsigned int n) : _data(NULL), _size(n) {
			// TODO: Wenn n > 0, Speicher auf dem Heap mit new T[n]() allokieren!
			// (Wichtig: Die Klammern () hinten initialisieren int/float mit 0)
		}

		// 3. Copy-Konstruktor (Deep Copy)
		Array(const Array& other) : _data(NULL), _size(0) {
			// TODO: _size von other übernehmen
			// TODO: Wenn _size > 0, eigenen Speicher mit new T[_size]() allokieren
			//       und in einer Schleife alle Elemente von other._data kopieren
		}

		// 4. Copy-Assignment-Operator (Deep Copy + alten Speicher löschen!)
		Array& operator=(const Array& other) {
			if (this != &other) {
				// TODO: Zuerst alten eigenen Speicher mit delete[] _data freigeben!
				// TODO: _size = other._size setzen
				// TODO: Wenn _size > 0, neuen Speicher mit new T[_size]() allokieren
				//       und Elemente rüberkopieren (sonst _data = NULL setzen)
			}
			return *this;
		}

		// 5. Destruktor
		~Array() {
			// TODO: Speicher mit delete[] _data freigeben!
		}

		// 6. Subscript-Operator [] (schreibend & lesend)
		T& operator[](unsigned int index) {
			// TODO: Prüfen, ob index >= _size -> wenn ja: throw OutOfBoundsException();
			// TODO: _data[index] zurückgeben
		}

		// 7. Subscript-Operator [] für const Arrays (nur lesend!)
		const T& operator[](unsigned int index) const {
			// TODO: Exakt dieselbe Bounds-Prüfung wie oben, gibt const T& zurück
		}

		// 8. size() Funktion
		unsigned int size() const {
			return _size;
		}

		// Eigene Exception-Klasse für Out-of-Bounds (erbt von std::exception)
		class OutOfBoundsException : public std::exception {
			public:
				virtual const char* what() const throw() {
					return "Index out of bounds";
				}
		};
};

#endif
