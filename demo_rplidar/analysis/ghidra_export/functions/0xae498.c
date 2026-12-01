
char FUN_000ae498(int param_1,float *param_2,float *param_3,float *param_4)

{
  char cVar1;
  double dVar2;
  double dVar3;
  
  cVar1 = *(char *)(param_1 + 0xc0c);
  if (cVar1 != '\0') {
    dVar2 = *(double *)(param_1 + 0xc18);
    dVar3 = *(double *)(param_1 + 0xc20);
    *param_2 = (float)*(double *)(param_1 + 0xc10);
    *param_3 = (float)dVar2;
    for (; 3.141592653589793 < dVar3; dVar3 = dVar3 - 6.283185307179586) {
    }
    for (; dVar3 < -3.141592653589793; dVar3 = dVar3 + 6.283185307179586) {
    }
    *param_4 = (float)dVar3;
    *(undefined1 *)(param_1 + 0xc0c) = 0;
  }
  return cVar1;
}

