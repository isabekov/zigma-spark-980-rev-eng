
undefined4 *
FUN_00035d74(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  puVar9 = (undefined4 *)((undefined4 *)param_4[1]);
  if (puVar9 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)(operator_new(0x20));
    uVar2 = param_2[5];
    uVar6 = param_2[6];
    uVar8 = param_2[7];
    puVar9[4] = param_2[4];
    puVar9[5] = uVar2;
    puVar9[6] = uVar6;
    puVar9[7] = uVar8;
  }
  else {
    iVar7 = puVar9[1];
    param_4[1] = iVar7;
    if (iVar7 == 0) {
      *param_4 = 0;
    }
    else if (puVar9 == *(undefined4 **)(iVar7 + 0xc)) {
      iVar5 = *(int *)(iVar7 + 8);
      *(undefined4 *)(iVar7 + 0xc) = 0;
      if (iVar5 != 0) {
        iVar7 = *(int *)(iVar5 + 0xc);
        param_4[1] = iVar5;
        if (iVar7 != 0) {
          while( true ) {
            iVar5 = iVar7;
            if (*(int *)(iVar5 + 0xc) == 0) break;
            iVar7 = *(int *)(iVar5 + 0xc);
          }
          param_4[1] = iVar5;
        }
        if (*(int *)(iVar5 + 8) != 0) {
          param_4[1] = *(int *)(iVar5 + 8);
        }
      }
    }
    else {
      *(undefined4 *)(iVar7 + 8) = 0;
    }
    uVar2 = param_2[5];
    uVar6 = param_2[6];
    uVar8 = param_2[7];
    puVar9[4] = param_2[4];
    puVar9[5] = uVar2;
    puVar9[6] = uVar6;
    puVar9[7] = uVar8;
  }
  uVar2 = *param_2;
  puVar9[3] = 0;
  puVar3 = (undefined4 *)((undefined4 *)param_2[3]);
  *puVar9 = uVar2;
  puVar9[2] = 0;
  puVar9[1] = param_3;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)(FUN_00035d74((undefined4)(param_1),(undefined4 *)(puVar3),(undefined4)(puVar9),(undefined4 *)(param_4)));
    puVar9[3] = puVar3;
  }
  puVar3 = (undefined4 *)((undefined4 *)param_2[2]);
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(puVar9);
    do {
      puVar10 = (undefined4 *)((undefined4 *)param_4[1]);
      if (puVar10 == (undefined4 *)0x0) {
        puVar10 = (undefined4 *)(operator_new(0x20));
      }
      else {
        iVar7 = puVar10[1];
        param_4[1] = iVar7;
        if (iVar7 == 0) {
          *param_4 = 0;
        }
        else if (puVar10 == *(undefined4 **)(iVar7 + 0xc)) {
          iVar5 = *(int *)(iVar7 + 8);
          *(undefined4 *)(iVar7 + 0xc) = 0;
          if (iVar5 != 0) {
            iVar7 = *(int *)(iVar5 + 0xc);
            param_4[1] = iVar5;
            if (iVar7 != 0) {
              while( true ) {
                iVar5 = iVar7;
                if (*(int *)(iVar5 + 0xc) == 0) break;
                iVar7 = *(int *)(iVar5 + 0xc);
              }
              param_4[1] = iVar5;
            }
            if (*(int *)(iVar5 + 8) != 0) {
              param_4[1] = *(int *)(iVar5 + 8);
            }
          }
        }
        else {
          *(undefined4 *)(iVar7 + 8) = 0;
        }
      }
      uVar2 = puVar3[5];
      uVar6 = puVar3[6];
      uVar8 = puVar3[7];
      puVar10[4] = puVar3[4];
      puVar10[5] = uVar2;
      puVar10[6] = uVar6;
      puVar10[7] = uVar8;
      uVar2 = *puVar3;
      puVar10[3] = 0;
      puVar4 = (undefined4 *)((undefined4 *)puVar3[3]);
      *puVar10 = uVar2;
      puVar10[2] = 0;
      puVar1[2] = puVar10;
      puVar10[1] = puVar1;
      if (puVar4 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)(FUN_00035d74((undefined4)(param_1),(undefined4 *)(puVar4),(undefined4)(puVar10),(undefined4 *)(param_4)));
        puVar10[3] = puVar1;
      }
      puVar3 = (undefined4 *)((undefined4 *)puVar3[2]);
      puVar1 = (undefined4 *)(puVar10);
    } while (puVar3 != (undefined4 *)0x0);
  }
  return (undefined4 *)(puVar9);
}

