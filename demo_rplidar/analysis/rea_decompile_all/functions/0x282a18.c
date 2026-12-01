// rea decompile_all
// name: FUN_00282a18
// address: 0x282a18
// body: available
// range: 0x282a18-0x282bbd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00282a18(int *param_1,uint *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_64 [20];
  uint local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  int *local_3c;
  uint local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  uint *local_28;
  uint *local_24;
  uint local_20;
  int local_1c;
  
  local_50 = 0;
  param_1[10] = (int)(param_1 + 2);
  param_1[0xb] = (int)(param_1 + 0xc);
  *param_1 = 0x42ff0000;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  if (param_2 == (uint *)0x0) {
    return param_1;
  }
  if (param_3 == 0) {
    uVar6 = *param_2;
    param_1[1] = 2;
    uVar8 = param_2[1];
    *param_1 = (uVar6 & 0x4fff) + 0x42ff0000;
    uVar2 = param_2[5];
    iVar7 = ((uVar6 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar6 & 7) << 1) & 3);
    param_1[2] = uVar2;
    uVar6 = param_2[6];
    param_1[3] = uVar6;
    uVar3 = param_2[4];
    uVar6 = iVar7 * uVar6;
    param_1[6] = uVar3;
    param_1[4] = uVar3;
    iVar9 = 0;
    if (uVar8 != 0) {
      iVar9 = uVar6 - uVar8;
      uVar6 = uVar8;
    }
    iVar4 = uVar6 * uVar2 + uVar3;
    param_1[0xc] = uVar6;
    param_1[0xd] = iVar7;
    param_1[8] = iVar4;
    param_1[7] = iVar9 + iVar4;
    return param_1;
  }
  uVar2 = *param_2;
  local_44 = param_2[6];
  local_40 = param_2[4];
  local_48 = param_2[5];
  local_4c = 2;
  uVar6 = param_2[1];
  local_1c = ((uVar2 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar2 & 7) << 1) & 3);
  local_28 = &local_48;
  local_3c = (int *)0x0;
  local_2c = 0;
  uVar2 = (uVar2 & 0xfff) + 0x42ff0000;
  local_20 = local_1c * local_44;
  if (uVar6 == 0) {
    local_50 = uVar2 | 0x4000;
    local_34 = 0;
    goto LAB_00282b26;
  }
  if (local_48 == 1) {
    uVar6 = local_20;
LAB_00282bb6:
    local_34 = 0;
    local_50 = 0x4000;
  }
  else {
    if (uVar6 == local_20) goto LAB_00282bb6;
    local_34 = local_20 - uVar6;
  }
  local_50 = local_50 | uVar2;
  local_20 = uVar6;
LAB_00282b26:
  local_30 = local_20 * local_48 + local_40;
  local_34 = local_30 + local_34;
  local_38 = local_40;
  local_24 = &local_20;
  FUN_002829f4(auStack_64,param_1);
  FUN_0029c588(&local_50,auStack_64);
  if (local_3c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_3c);
      iVar9 = *local_3c;
      bVar1 = (bool)hasExclusiveAccess(local_3c);
    } while (!bVar1);
    *local_3c = iVar9 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar9 == 1) {
      FUN_0028289c(&local_50);
    }
  }
  iVar9 = 0;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_40 = 0;
  if (0 < local_4c) {
    puVar5 = local_28 + -1;
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
      iVar9 = iVar9 + 1;
    } while (iVar9 < local_4c);
  }
  local_3c = (int *)0x0;
  if (local_24 == &local_20) {
    return param_1;
  }
  FUN_0027f94c();
  return param_1;
}

