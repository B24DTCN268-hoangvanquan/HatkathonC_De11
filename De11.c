#include <stdio.h>
#include <string.h>
int main() {
  int arr[100], n, sum, add;
  int choice;
  do {
    printf("\n--------------------------MENU----------------------------\n");
    printf("1.Nhập số lượng phần tử và giá trị từng phần tử cho mảng\n");
    printf("2.In ra giá trị các phần tử trong mảng\n");
    printf("3.Tính tổng lập phương của các số chẵn trong mảng\n");
    printf("4.In ra các phần tử có index là số lẻ trong mảng\n");
    printf("5.Thêm mới một phần tử vào cuối mảng\n");
    printf("6.Xóa phần tử tại một vị trí cụ thể\n");
    printf("7.Sắp xếp mảng theo thứ tự giảm dần\n");
    printf("8.Kiểm tra sự tồn tại của phần tử trong mảng\n");
    printf("9.In ra các phần tử nằm nhỏ hơn hoặc bằng k\n");
    printf("10.In mảng sao cho toàn bộ số âm đứng trước, số dương đứng sau\n");
    printf("11.Thoát chương trình\n");
    printf("Nhập lựa chọn: ");
    scanf("%d", &choice);
    switch (choice) {
    case 1:
      printf("Nhập số lượng phần tử của mảng : ");
      scanf("%d", &n);
      if (n < 0 || n > 100) {
        printf("Phần tử không hợp lệ !");
      } else {
        for (int i = 0; i < n; i++) {
          printf("Phần tử thứ arr[%d]: ", i);
          scanf("%d", &arr[i]);
        }
      }
      break;
    case 2:
      printf("Các phần tử trong mảng là: ");
      if (n == 0) {
        printf("Mảng rỗng");
      } else {
        for (int i = 0; i < n; i++) {
          printf("%d ", arr[i]);
        }
      }
      break;
    case 3:
      int sum = 0;
      for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
          sum += arr[i] * arr[i] * arr[i];
        }
      }
      printf("Tổng lập phương các số chẵn trong mảng là: %d\n", sum);
      break;
    case 4:
      printf("Các phần tử có index là số lẻ trong mảng là: ");
      for (int i = 1; i < n; i += 2) {
        printf("%d ", arr[i]);
      }
      printf("\n");
      break;
    case 5:
      if (n >= 100) {
        printf("Mảng đã đầy.\n");
      } else {
        int add;
        printf("Nhập phần tử cần thêm: ");
        scanf("%d", &add);
        arr[n++] = add;
      }
      printf("Thêm thành công!");
      break;
    case 6:
      printf("Nhập vị trí cần xoá từ (0 đến %d)", n - 1);
      int pos;
      scanf("%d", &pos);
      if (pos < 0 || pos >= n) {
        printf("Vị trí không hợp lệ\n");
      } else {
        for (int i = pos; i < n - 1; i++) {
          arr[i] = arr[i + 1];
        }
        n--;
        printf("Đã xoá phần tử tại vị trí %d\n", pos);
      }
      break;
    case 7:
      for (int i = 0; i < n - 1; i++) {
        int max = i;
        for (int j = i + 1; j < n; j++) {
          if (arr[j] > arr[max])
            max = j;
        }
        if (max != i) {
          int temp = arr[i];
          arr[i] = arr[max];
          arr[max] = temp;
        }
      }
      printf("Mảng đã được sắp xếp giảm dần.");
      for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
      }

      break;
    case 8:
      printf("Nhập giá trị cần tìm: ");
      scanf("%d", &add);
      int found = 0;
      for (int i = 0; i < n; i++) {
        if (arr[i] == add) {
          printf("Tìm thấy tại vị trí arr[%d]\n", i);
          found = 1;
          break;
        }
      }
      if (!found)
        printf("Không tìm thấy phần tử!\n");

      break;
    case 9: {
      int k;
      printf("Nhập giá trị k: ");
      scanf("%d", &k);
      printf("Các phần tử nhỏ hơn hoặc bằng %d là: ", k);
      for (int i = 0; i < n; i++) {
        if (arr[i] <= k) {
          printf("%d ", arr[i]);
        }
      }
      printf("\n");
    } break;
    case 10:
      int sortArr[100];
      int count1 = 0, count2 = 0;
      for (int i = 0; i < n; i++) {
        if (arr[i] < 0) {
          sortArr[count1++] = arr[i];
        }
      }
      for (int i = 0; i < n; i++) {
        if (arr[i] >= 0) {
          sortArr[count1 + count2++] = arr[i];
        }
      }
      printf("Mảng sau khi sắp xếp số âm trước số dương: ");
      for (int i = 0; i < n; i++) {
        printf("%d ", sortArr[i]);
      }
      break;
    case 11:
      printf("Thoát chương trình");
      break;
    default:
      printf("Lựa chọn không hợp lệ! ");
      break;
    }
  } while (choice != 11);
  return 0;
}