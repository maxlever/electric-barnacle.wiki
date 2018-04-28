Friday, April 20

Sarah
- obtain 1.5x scale 3d print
- troubleshooting pulleys
Tracey
- made 2 clear resin barnacles
Max
- test led matrix
- simulated pulleys and lights in processing    
```
// dist of each point from center
float[][] distances;
// max dist from center
float maxDistance;
// density of points
int SPACER = 10;
// time iterator
float k = 0;
// type of movement: twinkling, wavy, splashy, etc
Pattern pattern;


void setup() {
  size(500, 500);
  maxDistance = dist(width/2, height/2, width, height);
  distances = new float[width][height];
  for (int y = 0; y < height; y++) {
    for (int x = 0; x < width; x++) {
      float distance = dist(width/2, height/2, x, y);
      distances[x][y] = distance/maxDistance * 255;
    }
  }
  strokeWeight(15);

  //pattern = new TwinklePattern();
  pattern = new WavePattern();
}

void draw() {
  background(0);
  k = k - pattern.speed;

  for (int y = SPACER/2; y < height; y += SPACER) {
    for (int x = SPACER/2; x < width; x += SPACER) {
      stroke(pattern.stroke(x, y, k));
      point(x, y);
    }
  }
}

abstract class Pattern {
  float speed, density;
  Pattern(float s, float d) {
    speed = s;
    density = d;
  }
  abstract float stroke(int x, int y, float k);
}

class TwinklePattern extends Pattern {
  TwinklePattern() {
    super(.5, .05);
  }
  TwinklePattern(float s, float d) {super(s,d);}
  float stroke(int x, int y, float k) {
    return noise((x + k) * density, (y+k)*density)*255;
  }
}

class WavePattern extends Pattern {
  WavePattern() {
    super(2, 20);
  }
  WavePattern(float s, float d) {super(s,d);}
  float stroke(int x, int y, float k) {
    return (.5 + sin((density * (distances[x][y] + k) / maxDistance)) / 2) * 255;
  }
}
```
