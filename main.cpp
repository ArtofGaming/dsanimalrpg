#include <NEMain.h>
typedef struct {
    bool enabled;
    int x1, y1, x2, y2;
    int alpha, id;
    int color;
} quad;

bool enable_alpha;

void Draw3DScene()
{
    NE_2DViewInit();
}