
undefined4 *
FUN_0007e668(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  
  puVar7 = (undefined4 *)((undefined4 *)param_4[1]);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)(operator_new(0x18));
    uVar3 = param_2[5];
    puVar7[4] = param_2[4];
    puVar7[5] = uVar3;
  }
  else {
    iVar2 = puVar7[1];
    param_4[1] = iVar2;
    if (iVar2 == 0) {
      *param_4 = 0;
    }
    else if (puVar7 == *(undefined4 **)(iVar2 + 0xc)) {
      iVar6 = *(int *)(iVar2 + 8);
      *(undefined4 *)(iVar2 + 0xc) = 0;
      if (iVar6 != 0) {
        iVar2 = *(int *)(iVar6 + 0xc);
        param_4[1] = iVar6;
        if (iVar2 != 0) {
          while( true ) {
            iVar6 = iVar2;
            if (*(int *)(iVar6 + 0xc) == 0) break;
            iVar2 = *(int *)(iVar6 + 0xc);
          }
          param_4[1] = iVar6;
        }
        if (*(int *)(iVar6 + 8) != 0) {
          param_4[1] = *(int *)(iVar6 + 8);
        }
      }
    }
    else {
      *(undefined4 *)(iVar2 + 8) = 0;
    }
    uVar3 = param_2[5];
    puVar7[4] = param_2[4];
    puVar7[5] = uVar3;
  }
  uVar3 = *param_2;
  puVar7[3] = 0;
  puVar4 = (undefined4 *)((undefined4 *)param_2[3]);
  *puVar7 = uVar3;
  puVar7[1] = param_3;
  puVar7[2] = 0;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(FUN_0007e668((undefined4)(param_1),(undefined4 *)(puVar4),(undefined4)(puVar7),(undefined4 *)(param_4)));
    puVar7[3] = puVar4;
  }
  puVar4 = (undefined4 *)((undefined4 *)param_2[2]);
  if (puVar4 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(puVar7);
    do {
      puVar9 = (undefined4 *)((undefined4 *)param_4[1]);
      if (puVar9 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)(operator_new(0x18));
      }
      else {
        iVar2 = puVar9[1];
        param_4[1] = iVar2;
        if (iVar2 == 0) {
          *param_4 = 0;
        }
        else if (puVar9 == *(undefined4 **)(iVar2 + 0xc)) {
          iVar6 = *(int *)(iVar2 + 8);
          *(undefined4 *)(iVar2 + 0xc) = 0;
          if (iVar6 != 0) {
            iVar2 = *(int *)(iVar6 + 0xc);
            param_4[1] = iVar6;
            if (iVar2 != 0) {
              while( true ) {
                iVar6 = iVar2;
                if (*(int *)(iVar6 + 0xc) == 0) break;
                iVar2 = *(int *)(iVar6 + 0xc);
              }
              param_4[1] = iVar6;
            }
            if (*(int *)(iVar6 + 8) != 0) {
              param_4[1] = *(int *)(iVar6 + 8);
            }
          }
        }
        else {
          *(undefined4 *)(iVar2 + 8) = 0;
        }
      }
      uVar3 = puVar4[5];
      uVar8 = *puVar4;
      puVar9[4] = puVar4[4];
      puVar9[5] = uVar3;
      puVar9[3] = 0;
      puVar5 = (undefined4 *)((undefined4 *)puVar4[3]);
      *puVar9 = uVar8;
      puVar9[2] = 0;
      puVar1[2] = puVar9;
      puVar9[1] = puVar1;
      if (puVar5 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)(FUN_0007e668((undefined4)(param_1),(undefined4 *)(puVar5),(undefined4)(puVar9),(undefined4 *)(param_4)));
        puVar9[3] = puVar1;
      }
      puVar4 = (undefined4 *)((undefined4 *)puVar4[2]);
      puVar1 = (undefined4 *)(puVar9);
    } while (puVar4 != (undefined4 *)0x0);
  }
  return (undefined4 *)(puVar7);
}

