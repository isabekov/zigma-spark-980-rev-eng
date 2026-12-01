// rea decompile_all
// name: FUN_0004f234
// address: 0x4f234
// body: available
// range: 0x4f234-0x4f46d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0004f234(int *param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  int local_44;
  int *local_40;
  int local_3c [2];
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  
  *param_3 = 0;
  puVar1 = (uint *)*param_1;
  *param_2 = 0;
  puVar9 = (uint *)param_1[2];
  uVar10 = param_1[1];
  uVar2 = param_1[3];
  local_40 = (int *)0x0;
  local_3c[0] = 0;
  local_3c[1] = 0;
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
  if (puVar9 == puVar1 && uVar2 == uVar10) {
    return;
  }
  iVar11 = uVar2 - uVar10;
  uVar5 = iVar11 + ((int)puVar9 - (int)puVar1) * 8;
  uVar3 = *puVar1;
  uVar6 = 1;
  local_44 = 1;
  uVar8 = uVar3 & 1;
  if (uVar5 != 0) {
    do {
      while (uVar6 != uVar5) {
        uVar3 = 1 << (uVar6 & 0x1f);
        if (((uVar3 & puVar1[uVar6 >> 5]) != 0) == uVar8) {
          iVar11 = uVar2 - uVar10;
          puVar1 = (uint *)*param_1;
          local_44 = local_44 + 1;
        }
        else {
          piVar4 = (int *)local_3c[uVar8 * 3];
          if (piVar4 == (int *)local_3c[uVar8 * 3 + 1]) {
            FUN_0004f1b8(local_3c + uVar8 * 3 + -1,&local_44);
            uVar2 = param_1[3];
            uVar10 = param_1[1];
            puVar9 = (uint *)param_1[2];
            iVar11 = uVar2 - uVar10;
          }
          else {
            if (piVar4 != (int *)0x0) {
              *piVar4 = local_44;
              uVar2 = param_1[3];
              uVar10 = param_1[1];
              iVar11 = uVar2 - uVar10;
            }
            local_3c[uVar8 * 3] = (int)(piVar4 + 1);
          }
          puVar1 = (uint *)*param_1;
          local_44 = 1;
          if ((uVar3 & puVar1[uVar6 >> 5]) == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = 1;
          }
        }
LAB_0004f2f8:
        uVar6 = uVar6 + 1;
        uVar5 = iVar11 + ((int)puVar9 - (int)puVar1) * 8;
        if (uVar5 < uVar6) goto LAB_0004f34e;
      }
      piVar4 = (int *)local_3c[uVar8 * 3];
      if (piVar4 == (int *)local_3c[uVar8 * 3 + 1]) {
        FUN_0004f1b8(local_3c + uVar8 * 3 + -1,&local_44);
        uVar2 = param_1[3];
        puVar1 = (uint *)*param_1;
        uVar10 = param_1[1];
        puVar9 = (uint *)param_1[2];
        iVar11 = uVar2 - uVar10;
        goto LAB_0004f2f8;
      }
      if (piVar4 != (int *)0x0) {
        *piVar4 = local_44;
        uVar10 = param_1[1];
        uVar2 = param_1[3];
      }
      puVar1 = (uint *)*param_1;
      local_3c[uVar8 * 3] = (int)(piVar4 + 1);
      iVar11 = uVar2 - uVar10;
      uVar6 = uVar6 + 1;
      uVar5 = iVar11 + ((int)puVar9 - (int)puVar1) * 8;
    } while (uVar6 <= uVar5);
LAB_0004f34e:
    uVar3 = *puVar1;
  }
  uVar5 = uVar2 + 0x1e;
  uVar10 = (uint)((1 << (uVar10 & 0xff) & uVar3) != 0);
  uVar2 = uVar2 - 1;
  if (-1 < (int)uVar2) {
    uVar5 = uVar2;
  }
  uVar3 = uVar2 & 0x1f;
  puVar9 = puVar9 + ((int)uVar5 >> 5);
  if (-1 < (int)-uVar2) {
    uVar3 = -(-uVar2 & 0x1f);
  }
  if ((int)uVar3 < 0) {
    puVar9 = puVar9 + -1;
    uVar3 = uVar3 + 0x20;
  }
  if ((((1 << (uVar3 & 0xff) & *puVar9) != 0) == uVar10) &&
     (piVar4 = (int *)local_3c[uVar10 * 3 + -1], 7 < (uint)(local_3c[uVar10 * 3] - (int)piVar4))) {
    iVar11 = local_3c[uVar10 * 3];
    *piVar4 = *piVar4 + *(int *)(iVar11 + -4);
    local_3c[uVar10 * 3] = iVar11 + -4;
    if (local_34 == local_30) goto LAB_0004f3c2;
  }
  else if (local_34 == local_30) goto LAB_0004f3c2;
  piVar4 = local_34 + 1;
  iVar11 = *local_34;
  while (local_30 != piVar4) {
    iVar7 = *piVar4;
    piVar4 = piVar4 + 1;
    if (iVar11 < iVar7) {
      iVar11 = iVar7;
    }
  }
  *param_2 = iVar11;
LAB_0004f3c2:
  if ((int *)local_3c[0] != local_40) {
    piVar4 = local_40 + 1;
    iVar11 = *local_40;
    while (piVar4 != (int *)local_3c[0]) {
      iVar7 = *piVar4;
      piVar4 = piVar4 + 1;
      if (iVar11 < iVar7) {
        iVar11 = iVar7;
      }
    }
    *param_3 = iVar11;
  }
  if (local_34 != (int *)0x0) {
    operator_delete(local_34);
  }
  if (local_40 != (int *)0x0) {
    operator_delete(local_40);
  }
  return;
}

