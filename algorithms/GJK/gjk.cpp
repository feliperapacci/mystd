namespace flpAlgs {

struct Vec3 {
    int x = 0;
    int y = 0;
    int z = 0;
};

class GJK {
    std::vector<Vec3> shapeA, shapeB;

public:
    GJK(std::vector<Vec3> &a, std::vector<Vec3> &b) 
    {
        points.reserve(size);
    }
}

}

