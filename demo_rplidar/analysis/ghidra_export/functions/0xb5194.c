
void FUN_000b5194(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined8 local_60;
  undefined8 local_58;
  float local_48;
  void *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  
  iVar3 = *param_2;
  iVar4 = param_2[1];
  local_44 = (void *)((void *)0x0);
  local_40 = (undefined4 *)((undefined4 *)0x0);
  local_3c = (undefined4 *)((undefined4 *)0x0);
  if (iVar3 == iVar4) {
LAB_000b528a:
    FUN_000b3fbc((int)(param_1),(undefined4 *)(&local_44));
    if (local_44 != (void *)0x0) {
      operator_delete(local_44);
    }
    return;
  }
  do {
    puVar2 = (undefined4 *)(local_3c);
    puVar1 = (undefined4 *)(local_40);
    HintPreloadData(iVar3 + 0x44);
    local_60 = (double)*(float *)(iVar3 + 8);
    local_58 = (double)-*(float *)(iVar3 + 4);
    fVar6 = (*(float *)(iVar3 + 0xc) - 1.5707964) + 3.1415927;
    HintPreloadData(iVar3 + 0x48);
    if (fVar6 <= 6.2831855) {
      if (fVar6 < 0.0) {
        fVar5 = floorf(-fVar6 / 6.2831855);
        fVar6 = fVar6 + (fVar5 + 1.0) * 6.2831855;
      }
      local_48 = fVar6 - 3.1415927;
      if (puVar1 == puVar2) goto LAB_000b527a;
LAB_000b5206:
      if (puVar1 != (undefined4 *)0x0) {
        *(double *)(puVar1 + 4) = (double)local_48;
        *puVar1 = (undefined4)local_60;
        puVar1[1] = local_60._4_4_;
        puVar1[2] = (undefined4)local_58;
        puVar1[3] = local_58._4_4_;
      }
      local_40 = (undefined4 *)(puVar1 + 8);
    }
    else {
      fVar5 = floorf(fVar6 / 6.2831855);
      local_48 = (fVar6 - fVar5 * 6.2831855) - 3.1415927;
      if (puVar1 != puVar2) goto LAB_000b5206;
LAB_000b527a:
      FUN_000b50ac((int *)((int *)&local_44),(undefined4 *)((undefined4 *)&local_60),(float *)(&local_48));
    }
    if (iVar4 == iVar3 + 0x20) goto LAB_000b528a;
    iVar3 = iVar3 + 0x20;
  } while( true );
}

