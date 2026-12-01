
void FUN_00051824(undefined4 param_1,int *param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int local_80;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  float local_54 [10];
  
  iVar2 = *param_2;
  iVar4 = param_2[1] - iVar2;
  if (iVar4 < 0xc) {
    return;
  }
  iVar9 = 0;
  local_80 = 0;
  do {
    iVar6 = *(int *)(iVar2 + iVar9);
    if (0xf < *(int *)(iVar2 + iVar9 + 4) - iVar6) {
      iVar4 = 0;
      pfVar1 = (float *)(local_54 + 6);
      pfVar8 = (float *)(local_54 + 3);
      do {
        iVar5 = iVar4 * 0x10;
        iVar4 = iVar4 + 1;
        pfVar7 = (float *)((float *)(iVar6 + iVar5));
        local_78 = *pfVar7;
        local_74 = pfVar7[1];
        local_70 = 0;
        local_54[0] = 0.0;
        local_54[1] = 0.0;
        local_54[2] = 0.0;
        local_54[3] = 0.0;
        local_54[4] = 0.0;
        local_54[5] = 1.5707964;
        FUN_000517b8((float *)(pfVar1),(float *)(local_54),(float *)(pfVar8));
        FUN_000517b8((float *)(&local_60),(float *)(pfVar1),(float *)(&local_78));
        iVar6 = *(int *)(*param_2 + iVar9);
        *pfVar7 = local_60;
        local_54[0] = 0.0;
        local_54[1] = 0.0;
        local_54[2] = 0.0;
        local_54[3] = 0.0;
        local_54[4] = 0.0;
        local_54[5] = 1.5707964;
        FUN_000517b8((float *)(pfVar1),(float *)(local_54),(float *)(pfVar8));
        FUN_000517b8((float *)(&local_60),(float *)(pfVar1),(float *)(&local_78));
        iVar2 = *(int *)(*param_2 + iVar9);
        *(undefined4 *)(iVar6 + iVar5 + 4) = local_5c;
        iVar2 = iVar2 + iVar5;
        local_6c = *(float *)(iVar2 + 8);
        local_68 = *(undefined4 *)(iVar2 + 0xc);
        local_64 = 0;
        local_54[0] = 0.0;
        local_54[1] = 0.0;
        local_54[2] = 0.0;
        local_54[3] = 0.0;
        local_54[4] = 0.0;
        local_54[5] = 1.5707964;
        FUN_000517b8((float *)(pfVar1),(float *)(local_54),(float *)(pfVar8));
        FUN_000517b8((float *)(&local_60),(float *)(pfVar1),(float *)(&local_6c));
        iVar10 = *(int *)(*param_2 + iVar9);
        *(float *)(iVar2 + 8) = local_60;
        local_54[0] = 0.0;
        local_54[1] = 0.0;
        local_54[2] = 0.0;
        local_54[3] = 0.0;
        local_54[4] = 0.0;
        local_54[5] = 1.5707964;
        FUN_000517b8((float *)(pfVar1),(float *)(local_54),(float *)(pfVar8));
        FUN_000517b8((float *)(&local_60),(float *)(pfVar1),(float *)(&local_6c));
        iVar2 = *param_2;
        iVar6 = *(int *)(iVar2 + iVar9);
        iVar3 = *(int *)(iVar2 + iVar9 + 4);
        *(undefined4 *)(iVar5 + iVar10 + 0xc) = local_5c;
      } while (iVar4 < iVar3 - iVar6 >> 4);
      iVar4 = param_2[1] - iVar2;
    }
    iVar9 = iVar9 + 0xc;
    local_80 = local_80 + 1;
  } while (local_80 < (iVar4 >> 2) * -0x55555555);
  return;
}

