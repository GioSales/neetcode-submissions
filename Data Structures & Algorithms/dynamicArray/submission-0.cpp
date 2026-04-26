class DynamicArray {
std::unique_ptr<int[]> arr;
    int cap;
    int size;
    const int EMPTY = -1;


public:
    DynamicArray(const int capacity) {
        arr = std::make_unique<int[]>(capacity);
        cap = capacity;
        size = 0;
    }

    int get(const int i) const {
        return arr[i];
    }

    void set(int i, int n) {
        arr[i] = n;
    }

    void pushback(int n) {
        if (size == cap) {
            resize();
        }

        arr[size] = n;
        size++;
    }

    int popback() {
        const auto val = arr[size - 1];
        arr[size - 1] = EMPTY;
        size--;
        return val;
    }

    void resize() {
        int newCap = cap * 2;
        auto newArr = std::make_unique<int[]>(newCap);
        for (int i = 0; i < size; i++) {
            newArr[i] = arr[i];
        }
        cap = newCap;
        arr = std::move(newArr);
    }

    int getSize() {
        return size;
    }

    int getCapacity() {
        return cap;
    }
};
