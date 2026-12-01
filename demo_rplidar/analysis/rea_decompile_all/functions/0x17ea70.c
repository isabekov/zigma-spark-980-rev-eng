// rea decompile_all
// name: FUN_0017ea70
// address: 0x17ea70
// body: available
// range: 0x17ea70-0x17ebe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017ea70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_74 [20];
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_60 = 0x42ff0000;
  local_2c = 0;
  local_30 = 0;
  local_54 = 0;
  local_58 = 0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = (int *)0x0;
  local_3c = 0;
  local_38 = &local_58;
  local_34 = &local_30;
  FUN_002829f4(auStack_74,&local_60);
  FUN_0029c588(param_2,auStack_74);
  FUN_0012aa90(&DAT_004c70e0,&local_60);
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar2 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_60);
    }
  }
  iVar2 = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  if (0 < local_5c) {
    puVar3 = local_38 + -1;
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_5c);
  }
  local_4c = (int *)0x0;
  if (local_34 != &local_30) {
    FUN_0027f94c();
  }
  local_60 = 0x42ff0000;
  local_2c = 0;
  local_30 = 0;
  local_54 = 0;
  local_58 = 0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = (int *)0x0;
  local_3c = 0;
  local_38 = &local_58;
  local_34 = &local_30;
  FUN_002829f4(auStack_74,&local_60);
  FUN_0029c588(param_3,auStack_74);
  FUN_0012aa90(&DAT_004c7118,&local_60);
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar2 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_60);
    }
  }
  iVar2 = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  if (0 < local_5c) {
    puVar3 = local_38 + -1;
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_5c);
  }
  local_4c = (int *)0x0;
  if (local_34 != &local_30) {
    FUN_0027f94c();
  }
  DAT_004c70d8 = *param_4;
  DAT_004c70dc = param_4[1];
  *(undefined1 *)(param_1 + 0x106) = 0;
  return;
}

