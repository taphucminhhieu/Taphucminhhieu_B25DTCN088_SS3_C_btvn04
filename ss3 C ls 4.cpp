#include <stdio.h>
int main () {
	float diemToan,diemVan,diemAnh;
	float tong , trungBinh;
	
	printf("diem toan: ");
	scanf("%f",&diemToan);
	
	printf("diem van: ");
	scanf("%f",&diemVan);
	
	printf("diem anh: ");
	scanf("%f",&diemAnh);
	
	tong=diemToan+diemVan+diemAnh;
	trungBinh= tong/3;
	
	printf("Tong diem =%.2f \n",tong);
	printf("Diem trung binh = %.2f\n",trungBinh);
	
	
	return 0;
}
