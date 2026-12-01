
undefined4 *
FUN_001a7398(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar7 = (undefined4 *)((undefined4 *)param_4[1]);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)(operator_new(0x18));
    uVar4 = param_2[5];
    puVar7[4] = param_2[4];
    puVar7[5] = uVar4;
  }
  else {
    iVar3 = puVar7[1];
    param_4[1] = iVar3;
    if (iVar3 == 0) {
      *param_4 = 0;
    }
    else if (puVar7 == *(undefined4 **)(iVar3 + 0xc)) {
      iVar2 = *(int *)(iVar3 + 8);
      *(undefined4 *)(iVar3 + 0xc) = 0;
      if (iVar2 != 0) {
        iVar3 = *(int *)(iVar2 + 0xc);
        param_4[1] = iVar2;
        if (iVar3 != 0) {
          while( true ) {
            iVar2 = iVar3;
            if (*(int *)(iVar2 + 0xc) == 0) break;
            iVar3 = *(int *)(iVar2 + 0xc);
          }
          param_4[1] = iVar2;
        }
        if (*(int *)(iVar2 + 8) != 0) {
          param_4[1] = *(int *)(iVar2 + 8);
        }
      }
    }
    else {
      *(undefined4 *)(iVar3 + 8) = 0;
    }
    uVar4 = param_2[5];
    puVar7[4] = param_2[4];
    puVar7[5] = uVar4;
  }
  uVar4 = *param_2;
  puVar7[3] = 0;
  puVar5 = (undefined4 *)((undefined4 *)param_2[3]);
  *puVar7 = uVar4;
  puVar7[1] = param_3;
  puVar7[2] = 0;
  if (puVar5 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)(FUN_001a7398((undefined4)(param_1),(undefined4 *)(puVar5),(undefined4)(puVar7),(undefined4 *)(param_4)));
    puVar7[3] = puVar5;
  }
  puVar5 = (undefined4 *)((undefined4 *)param_2[2]);
  if (puVar5 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(puVar7);
    do {
      puVar8 = (undefined4 *)((undefined4 *)param_4[1]);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)(operator_new(0x18));
        uVar4 = puVar5[5];
        puVar8[4] = puVar5[4];
        puVar8[5] = uVar4;
      }
      else {
        iVar3 = puVar8[1];
        param_4[1] = iVar3;
        if (iVar3 == 0) {
          *param_4 = 0;
        }
        else if (puVar8 == *(undefined4 **)(iVar3 + 0xc)) {
          iVar2 = *(int *)(iVar3 + 8);
          *(undefined4 *)(iVar3 + 0xc) = 0;
          if (iVar2 != 0) {
            iVar3 = *(int *)(iVar2 + 0xc);
            param_4[1] = iVar2;
            if (iVar3 != 0) {
              while( true ) {
                iVar2 = iVar3;
                if (*(int *)(iVar2 + 0xc) == 0) break;
                iVar3 = *(int *)(iVar2 + 0xc);
              }
              param_4[1] = iVar2;
            }
            if (*(int *)(iVar2 + 8) != 0) {
              param_4[1] = *(int *)(iVar2 + 8);
            }
          }
        }
        else {
          *(undefined4 *)(iVar3 + 8) = 0;
        }
        uVar4 = puVar5[5];
        puVar8[4] = puVar5[4];
        puVar8[5] = uVar4;
      }
      uVar4 = *puVar5;
      puVar8[3] = 0;
      puVar6 = (undefined4 *)((undefined4 *)puVar5[3]);
      *puVar8 = uVar4;
      puVar8[2] = 0;
      puVar1[2] = puVar8;
      puVar8[1] = puVar1;
      if (puVar6 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)(FUN_001a7398((undefined4)(param_1),(undefined4 *)(puVar6),(undefined4)(puVar8),(undefined4 *)(param_4)));
        puVar8[3] = puVar1;
      }
      puVar5 = (undefined4 *)((undefined4 *)puVar5[2]);
      puVar1 = (undefined4 *)(puVar8);
    } while (puVar5 != (undefined4 *)0x0);
  }
  return (undefined4 *)(puVar7);
}

