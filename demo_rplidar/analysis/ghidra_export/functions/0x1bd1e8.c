
void FUN_001bd1e8(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  
  iVar11 = param_1[4];
  iVar1 = param_1[3];
  uVar2 = iVar11 - iVar1 >> 2;
  if (uVar2 == 0) {
    return;
  }
  puVar7 = (undefined4 *)((undefined4 *)0x0);
  uVar8 = 0;
LAB_001bd204:
  if (puVar7 == (undefined4 *)0x0 && uVar8 < uVar2) {
    piVar3 = (int *)((int *)(iVar1 + uVar8 * 4));
    do {
      puVar7 = (undefined4 *)((undefined4 *)*piVar3);
      iVar4 = *(int *)(puVar7[4] + 8);
      iVar10 = *(int *)(puVar7[3] + 8);
      if ((iVar4 == 1 && iVar10 == 2) ||
         ((iVar10 == 0 && iVar4 == 1 && (*(float *)(puVar7[3] + 0x14) < BITCAST(float, puVar7[5]))))) {
LAB_001bd352:
        *(undefined1 *)(puVar7 + 6) = 1;
        uVar8 = uVar8 + 1;
        goto LAB_001bd2a2;
      }
      if (iVar4 == 0 && iVar10 == 2) {
        fVar12 = *(float *)(puVar7[4] + 0x14);
        if ((fVar12 < BITCAST(float, puVar7[5])) || ((fVar12 == 0.0 && (BITCAST(float, puVar7[5]) == 0.0))))
        goto LAB_001bd352;
      }
      uVar8 = uVar8 + 1;
      piVar3 = (int *)(piVar3 + 1);
    } while (uVar8 < uVar2);
    puVar7 = (undefined4 *)((undefined4 *)0x0);
  }
LAB_001bd2a2:
  do {
    if (uVar2 <= uVar8) break;
    puVar9 = (undefined4 *)(*(undefined4 **)(iVar1 + uVar8 * 4));
    uVar6 = *(uint *)(puVar9[3] + 8);
    uVar5 = *(uint *)(puVar9[4] + 8);
    if ((((uVar5 & 0xfffffffd) == 0 && uVar6 == 1) || (uVar5 == 2 && (uVar6 & 0xfffffffd) == 0)) ||
       (uVar5 == 1 && uVar6 == 1)) {
      *(undefined1 *)((int)puVar9 + 0x19) = 1;
      if (puVar7 != (undefined4 *)0x0) {
        FUN_001bd154((int)((int)param_1),(undefined4 *)(puVar7),(undefined4 *)(puVar9));
        for (piVar3 = (int *)((int *)*param_1); piVar3 != param_1; piVar3 = (int *)((int *)*piVar3)) {
          iVar1 = (int)(piVar3 + 2);
          do {
            iVar1 = *(int *)(iVar1 + 0xc);
          } while (piVar3 + 2 != (int *)iVar1);
        }
        puVar7 = (undefined4 *)((undefined4 *)puVar7[4]);
        if (*(int *)(puVar7[4] + 8) == 1) {
          *(undefined1 *)(puVar7 + 6) = 1;
          iVar1 = param_1[3];
          iVar11 = param_1[4];
        }
        else {
          iVar11 = param_1[4];
          if (*(int *)(puVar9[3] + 8) == 2) {
            *(undefined1 *)(puVar9 + 6) = 1;
            iVar1 = param_1[3];
            puVar7 = (undefined4 *)(puVar9);
          }
          else {
            puVar7 = (undefined4 *)((undefined4 *)0x0);
            iVar1 = param_1[3];
          }
        }
      }
      goto LAB_001bd2a8;
    }
    uVar8 = uVar8 + 1;
  } while( true );
  puVar7 = (undefined4 *)((undefined4 *)0x0);
LAB_001bd2a8:
  uVar8 = uVar8 + 1;
  uVar2 = iVar11 - iVar1 >> 2;
  if (uVar2 <= uVar8) {
    return;
  }
  goto LAB_001bd204;
}

