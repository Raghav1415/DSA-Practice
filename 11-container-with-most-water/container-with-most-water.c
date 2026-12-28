int maxArea(int* height, int heightSize) {
    int left = 0;
    int right = heightSize-1;
    int area =0;
    while(left<right){
        int h;
        int width = right - left;

        if (height[left]<height[right]){
            h = height[left];
            left++;
        }
        else{
            h = height[right];
            right--;
        }

        int currentArea = h*width;
        if(currentArea>area){
            area = currentArea;
        }
    }
    return area;
}