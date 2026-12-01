
int cJSON_CreateIntArray(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint in_fpscr;
  undefined8 uVar5;
  
  if ((-1 < (int)param_2) && (param_1 != 0)) {
    iVar1 = cJSON_CreateArray();
    uVar3 = 0;
    piVar4 = (int *)0x0;
    while (iVar1 != 0) {
      if (param_2 <= uVar3) {
        return iVar1;
      }
      uVar5 = VectorSignedToFloat(*(undefined4 *)(param_1 + uVar3 * 4),(byte)(in_fpscr >> 0x16) & 3)
      ;
      piVar2 = (int *)cJSON_CreateNumber((int)uVar5);
      if (piVar2 == (int *)0x0) {
        cJSON_Delete(iVar1);
        return 0;
      }
      if (uVar3 == 0) {
        *(int **)(iVar1 + 8) = piVar2;
      }
      else {
        *piVar4 = (int)piVar2;
        piVar2[1] = (int)piVar4;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar2;
    }
  }
  return 0;
}

