void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    int maior1 = m - 1;
    int maior2 = n - 1;
    int maior = m + n - 1;

    while( maior1 >= 0 && maior2 >= 0 ){
        if( nums1[ maior1 ] > nums2[ maior2 ] ){
            nums1[ maior ] = nums1[ maior1 ];
            maior1--;
        }
        else{
            nums1[ maior ] = nums2[ maior2 ];
            maior2--;
        }
        maior--;
    }
    while( maior2 >= 0 ){
        nums1[ maior ] = nums2[ maior2 ];
        maior2--;
        maior--;
    }
}
