
void FUN_00053d9c(int param_1,int *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float *local_2c;
  float *local_28;
  float *local_24;
  
  iVar2 = *param_2;
  iVar4 = param_2[1] - iVar2;
  uVar5 = iVar4 >> 2;
  if ((uVar5 & 3) == 0) {
    uVar6 = uVar5 & ~(iVar4 >> 0x1f);
    if (iVar4 < 0) {
      uVar6 = uVar5 + 3;
    }
    local_2c = (float *)((float *)0x0);
    local_28 = (float *)(local_2c);
    local_24 = (float *)(local_2c);
    if (0 < (int)uVar6 >> 2) {
      iVar4 = 0;
      while( true ) {
        pfVar3 = (float *)((float *)(iVar2 + iVar4));
        local_3c = pfVar3[1];
        local_38 = -*pfVar3;
        local_34 = pfVar3[3];
        local_30 = -pfVar3[2];
        if (local_28 == local_24) {
          FUN_000529a8((undefined4 *)(&local_2c),(undefined4 *)(&local_3c),(undefined4 *)(&local_34));
        }
        else {
          if (local_28 != (float *)0x0) {
            *local_28 = local_3c;
            local_28[1] = local_38;
            local_28[2] = local_34;
            local_28[3] = local_30;
          }
          local_28 = (float *)(local_28 + 4);
        }
        if (iVar4 + 0x10 == ((int)uVar6 >> 2) * 0x10) break;
        iVar4 = iVar4 + 0x10;
        iVar2 = *param_2;
      }
    }
    puVar1 = (undefined1 *)(*(undefined1 **)(param_1 + 0x20));
    local_34 = BITCAST(float, (BITCAST(uint, local_34) & 0xffffff00));
    if (puVar1 == *(undefined1 **)(param_1 + 0x24)) {
      FUN_000522bc((undefined4 *)((undefined4 *)(param_1 + 0x1c)),(undefined1 *)((undefined1 *)&local_34),(int *)((int *)&local_2c));
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = 0;
        FUN_00051570((undefined4 *)((undefined4 *)(puVar1 + 4)),(int *)((int *)&local_2c));
        iVar2 = *(int *)(param_1 + 0x20);
      }
      *(int *)(param_1 + 0x20) = iVar2 + 0x10;
    }
    if (local_2c != (float *)0x0) {
      operator_delete(local_2c);
    }
  }
  return;
}

