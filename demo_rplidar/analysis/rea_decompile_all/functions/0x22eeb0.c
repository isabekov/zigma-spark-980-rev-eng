// rea decompile_all
// name: FUN_0022eeb0
// address: 0x22eeb0
// body: available
// range: 0x22eeb0-0x22f121 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0022f116) */
/* WARNING: Removing unreachable block (ram,0x0022f0f2) */
/* WARNING: Removing unreachable block (ram,0x0022f10a) */

int * FUN_0022eeb0(int *param_1,int param_2,int *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 local_d0 [35];
  undefined4 *local_44;
  int local_40;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30;
  int *local_2c;
  
  local_44 = local_d0;
  local_3c = param_2 + 0x530;
  if (*(int *)(param_2 + 0x534) == 0) {
LAB_0022ef00:
    local_38 = (int *)0x0;
    local_40 = local_3c;
  }
  else {
    iVar6 = *(int *)(param_2 + 0x534);
    local_40 = local_3c;
    do {
      if (*(int *)(iVar6 + 0x10) < *param_3) {
        iVar9 = *(int *)(iVar6 + 0xc);
      }
      else {
        iVar9 = *(int *)(iVar6 + 8);
        local_40 = iVar6;
      }
      iVar6 = iVar9;
    } while (iVar9 != 0);
    if ((local_3c == local_40) || (*param_3 < *(int *)(local_40 + 0x10))) goto LAB_0022ef00;
    piVar3 = (int *)(local_40 + 0x1c);
    if (*(int **)(local_40 + 0x20) == (int *)0x0) {
LAB_0022f026:
      local_40 = local_3c;
      local_38 = piVar3;
    }
    else {
      local_38 = piVar3;
      piVar7 = *(int **)(local_40 + 0x20);
      do {
        if (piVar7[4] < param_3[1]) {
          piVar10 = (int *)piVar7[3];
        }
        else {
          piVar10 = (int *)piVar7[2];
          local_38 = piVar7;
        }
        piVar7 = piVar10;
      } while (piVar10 != (int *)0x0);
      if ((piVar3 == local_38) || (param_3[1] < local_38[4])) goto LAB_0022f026;
    }
  }
  FUN_0022da44(&local_34,param_2 + 0x52c,0x7fffffff);
  if (local_3c == local_40) {
    iVar6 = local_34;
  }
  else {
    iVar6 = local_30;
    if (local_34 != local_30) {
      if ((local_34 == local_40) && (local_38 == local_2c)) goto LAB_0022f038;
      goto LAB_0022ef34;
    }
  }
  if (local_40 == iVar6) {
LAB_0022f038:
    *param_1 = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0x3ff00000;
    param_1[1] = 0;
    return param_1;
  }
LAB_0022ef34:
  FUN_0022bbfc(&local_34,&local_40);
  piVar3 = operator_new(0xc);
  *piVar3 = local_34;
  piVar3[1] = local_30;
  piVar3[2] = (int)local_2c;
  iVar6 = *local_2c;
  iVar9 = local_2c[1];
  if (iVar9 != 0) {
    piVar7 = (int *)(iVar9 + 4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0x1b);
  }
  iVar13 = param_2 + 0x560;
  operator_delete(piVar3);
  iVar4 = FUN_0022bcb4(iVar13,param_3);
  *param_1 = iVar6;
  param_1[1] = iVar9;
  if (iVar4 == 0) {
    if (iVar9 != 0) {
      piVar3 = (int *)(iVar9 + 4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0x1b);
    }
    puVar12 = local_44 + 0x10;
    FUN_0022ebf0(puVar12,param_2,iVar13,*param_3);
    puVar2 = local_44;
    uVar5 = *(undefined4 *)(iVar6 + 0x14);
    uVar8 = *(undefined4 *)(iVar6 + 0x18);
    uVar11 = *(undefined4 *)(iVar6 + 0x1c);
    puVar14 = local_44 + 8;
    *local_44 = *(undefined4 *)(iVar6 + 0x10);
    puVar2[1] = uVar5;
    puVar2[2] = uVar8;
    puVar2[3] = uVar11;
    uVar5 = *(undefined4 *)(iVar6 + 0x24);
    puVar2[4] = *(undefined4 *)(iVar6 + 0x20);
    puVar2[5] = uVar5;
    uVar5 = *(undefined4 *)(iVar6 + 0x34);
    uVar8 = *(undefined4 *)(iVar6 + 0x38);
    uVar11 = *(undefined4 *)(iVar6 + 0x3c);
    *puVar14 = *(undefined4 *)(iVar6 + 0x30);
    puVar2[9] = uVar5;
    puVar2[10] = uVar8;
    puVar2[0xb] = uVar11;
    uVar5 = *(undefined4 *)(iVar6 + 0x44);
    uVar8 = *(undefined4 *)(iVar6 + 0x48);
    uVar11 = *(undefined4 *)(iVar6 + 0x4c);
    puVar2[0xc] = *(undefined4 *)(iVar6 + 0x40);
    puVar2[0xd] = uVar5;
    puVar2[0xe] = uVar8;
    puVar2[0xf] = uVar11;
    FUN_00036d10(param_1 + 4,puVar12,puVar2);
  }
  else {
    if (iVar9 != 0) {
      piVar3 = (int *)(iVar9 + 4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0x1b);
    }
    uVar5 = FUN_0022b848(iVar13,param_3);
    FUN_000ed960(param_1 + 4,uVar5);
  }
  if (iVar9 == 0) {
    return param_1;
  }
  FUN_0002eee8(iVar9);
  return param_1;
}

