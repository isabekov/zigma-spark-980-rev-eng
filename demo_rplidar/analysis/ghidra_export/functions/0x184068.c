
undefined4 *
FUN_00184068(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar8 = (undefined4 *)((undefined4 *)param_4[1]);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)(operator_new(0x1c));
    uVar1 = param_2[5];
    uVar5 = param_2[6];
    puVar8[4] = param_2[4];
    puVar8[5] = uVar1;
    puVar8[6] = uVar5;
  }
  else {
    iVar4 = puVar8[1];
    param_4[1] = iVar4;
    if (iVar4 == 0) {
      *param_4 = 0;
    }
    else if (puVar8 == *(undefined4 **)(iVar4 + 0xc)) {
      iVar3 = *(int *)(iVar4 + 8);
      *(undefined4 *)(iVar4 + 0xc) = 0;
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0xc);
        param_4[1] = iVar3;
        if (iVar4 != 0) {
          while( true ) {
            iVar3 = iVar4;
            if (*(int *)(iVar3 + 0xc) == 0) break;
            iVar4 = *(int *)(iVar3 + 0xc);
          }
          param_4[1] = iVar3;
        }
        if (*(int *)(iVar3 + 8) != 0) {
          param_4[1] = *(int *)(iVar3 + 8);
        }
      }
    }
    else {
      *(undefined4 *)(iVar4 + 8) = 0;
    }
    uVar1 = param_2[5];
    uVar5 = param_2[6];
    puVar8[4] = param_2[4];
    puVar8[5] = uVar1;
    puVar8[6] = uVar5;
  }
  uVar1 = *param_2;
  puVar8[3] = 0;
  puVar6 = (undefined4 *)((undefined4 *)param_2[3]);
  *puVar8 = uVar1;
  puVar8[1] = param_3;
  puVar8[2] = 0;
  if (puVar6 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)(FUN_00184068((undefined4)(param_1),(undefined4 *)(puVar6),(undefined4)(puVar8),(undefined4 *)(param_4)));
    puVar8[3] = puVar6;
  }
  puVar6 = (undefined4 *)((undefined4 *)param_2[2]);
  if (puVar6 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(puVar8);
    do {
      puVar9 = (undefined4 *)((undefined4 *)param_4[1]);
      if (puVar9 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)(operator_new(0x1c));
        uVar1 = puVar6[5];
        uVar5 = puVar6[6];
        puVar9[4] = puVar6[4];
        puVar9[5] = uVar1;
        puVar9[6] = uVar5;
      }
      else {
        iVar4 = puVar9[1];
        param_4[1] = iVar4;
        if (iVar4 == 0) {
          *param_4 = 0;
        }
        else if (puVar9 == *(undefined4 **)(iVar4 + 0xc)) {
          iVar3 = *(int *)(iVar4 + 8);
          *(undefined4 *)(iVar4 + 0xc) = 0;
          if (iVar3 != 0) {
            iVar4 = *(int *)(iVar3 + 0xc);
            param_4[1] = iVar3;
            if (iVar4 != 0) {
              while( true ) {
                iVar3 = iVar4;
                if (*(int *)(iVar3 + 0xc) == 0) break;
                iVar4 = *(int *)(iVar3 + 0xc);
              }
              param_4[1] = iVar3;
            }
            if (*(int *)(iVar3 + 8) != 0) {
              param_4[1] = *(int *)(iVar3 + 8);
            }
          }
        }
        else {
          *(undefined4 *)(iVar4 + 8) = 0;
        }
        uVar1 = puVar6[5];
        uVar5 = puVar6[6];
        puVar9[4] = puVar6[4];
        puVar9[5] = uVar1;
        puVar9[6] = uVar5;
      }
      uVar1 = *puVar6;
      puVar9[3] = 0;
      puVar7 = (undefined4 *)((undefined4 *)puVar6[3]);
      *puVar9 = uVar1;
      puVar9[2] = 0;
      puVar2[2] = puVar9;
      puVar9[1] = puVar2;
      if (puVar7 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)(FUN_00184068((undefined4)(param_1),(undefined4 *)(puVar7),(undefined4)(puVar9),(undefined4 *)(param_4)));
        puVar9[3] = puVar2;
      }
      puVar6 = (undefined4 *)((undefined4 *)puVar6[2]);
      puVar2 = (undefined4 *)(puVar9);
    } while (puVar6 != (undefined4 *)0x0);
  }
  return (undefined4 *)(puVar8);
}

