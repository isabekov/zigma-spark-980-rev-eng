
void FUN_000557e0(int param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  
  bVar1 = FUN_0004be1c();
  if (param_2 == (int *)0x0) {
    bVar1 = false;
  }
  if ((bVar1 != false) && (*(int *)((int)param_2 + *(int *)(*param_2 + -0xc) + 0x14) == 0)) {
    iVar10 = *(int *)(param_1 + 0x20);
    puVar11 = (undefined4 *)((undefined4 *)0x0);
    local_64 = (undefined4 *)(puVar11);
    local_60 = (undefined4 *)(puVar11);
    local_5c = (undefined4 *)(puVar11);
    if (*(int *)(param_1 + 0x1c) == iVar10) {
      local_2c = 0;
    }
    else {
      iVar8 = *(int *)(param_1 + 0x1c) + 0x40;
      do {
        HintPreloadData(iVar8);
        if (*(char *)(iVar8 + -0x40) == '\0') {
          puVar7 = (undefined4 *)(*(undefined4 **)(iVar8 + -0x3c));
          puVar9 = (undefined4 *)(*(undefined4 **)(iVar8 + -0x38));
          if (puVar7 != puVar9) {
            puVar6 = (undefined4 *)(puVar7 + 0x1c);
            do {
              if (local_5c == puVar11) {
                FUN_00055298((undefined4 *)(&local_64),(undefined4 *)(puVar7));
              }
              else {
                if (puVar11 != (undefined4 *)0x0) {
                  HintPreloadData(puVar6);
                  uVar2 = puVar6[-0x1b];
                  uVar3 = puVar6[-0x1a];
                  uVar4 = puVar6[-0x19];
                  *puVar11 = puVar6[-0x1c];
                  puVar11[1] = uVar2;
                  puVar11[2] = uVar3;
                  puVar11[3] = uVar4;
                }
                local_60 = (undefined4 *)(puVar11 + 4);
              }
              puVar7 = (undefined4 *)(puVar7 + 4);
              puVar6 = (undefined4 *)(puVar6 + 4);
              puVar11 = (undefined4 *)(local_60);
            } while (puVar9 != puVar7);
          }
        }
        iVar5 = iVar8 + -0x30;
        iVar8 = iVar8 + 0x10;
      } while (iVar10 != iVar5);
      local_2c = (int)puVar11 - (int)local_64 >> 4;
    }
    local_44 = *param_4;
    uStack_40 = param_4[1];
    uStack_3c = param_4[2];
    uStack_38 = param_4[3];
    local_30 = param_5[1];
    local_34 = *param_5;
    local_58 = param_3[0xd];
    local_54 = param_3[0xe];
    local_50 = param_3[0xb];
    local_4c = param_3[0xc];
    local_48 = param_3[0xf];
    std__ostream__write((char *)param_2,(int)&local_58);
    std__ostream__write((char *)param_2,param_3[3]);
    std__ostream__write((char *)param_2,*param_3);
    std__ostream__write((char *)param_2,(int)local_64);
    if (local_64 != (undefined4 *)0x0) {
      operator_delete(local_64);
    }
  }
  return;
}

