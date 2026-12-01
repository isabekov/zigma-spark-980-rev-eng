
int FUN_00134ee8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 4));
  puVar4 = (undefined4 *)((undefined4 *)(param_2 + 0xc));
  if (puVar2 != puVar4) {
    iVar5 = ((int)puVar2 - (int)puVar4 >> 2) * -0x55555555;
    if (iVar5 < 1) {
      puVar4 = (undefined4 *)(puVar2);
    }
    else {
      do {
        uVar1 = *puVar4;
        pvVar3 = (void *)((void *)puVar4[-3]);
        *puVar4 = 0;
        puVar4[-2] = puVar4[1];
        puVar4[-3] = uVar1;
        puVar4[1] = 0;
        puVar4[-1] = puVar4[2];
        puVar4[2] = 0;
        if (pvVar3 != (void *)0x0) {
          operator_delete(pvVar3);
        }
        iVar5 = iVar5 + -1;
        puVar4 = (undefined4 *)(puVar4 + 3);
      } while (iVar5 != 0);
      puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 4));
    }
  }
  pvVar3 = (void *)((void *)puVar4[-3]);
  *(undefined4 **)(param_1 + 4) = (undefined4 *)(puVar4 + -3);
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  return param_2;
}

