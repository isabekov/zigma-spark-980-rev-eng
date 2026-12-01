
char FUN_000ae2dc(int param_1,undefined4 *param_2,undefined4 *param_3,float *param_4)

{
  char cVar1;
  float fVar2;
  
  cVar1 = *(char *)(param_1 + 0x56e);
  if (cVar1 != '\0') {
    *param_2 = *(undefined4 *)(param_1 + 0x570);
    *param_3 = *(undefined4 *)(param_1 + 0x574);
    fVar2 = FUN_00029504(*(float *)(param_1 + 0x578),-*(float *)(param_1 + 0x588));
    *param_4 = fVar2;
  }
  return cVar1;
}

