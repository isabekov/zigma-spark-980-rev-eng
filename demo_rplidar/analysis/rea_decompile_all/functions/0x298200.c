// rea decompile_all
// name: FUN_00298200
// address: 0x298200
// body: available
// range: 0x298200-0x2982a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00298200(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_5c [20];
  uint local_48;
  int local_44;
  undefined4 local_38;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_20;
  undefined1 *local_1c;
  undefined1 auStack_18 [8];
  
  FUN_0028e1d0(&local_48,param_1,0,1,1);
  if ((local_48 & 0xfff) >> 3 != 0) {
    FUN_002829f4(auStack_5c,&local_48);
    FUN_0028e598(param_1,auStack_5c,0xffffffff);
  }
  FUN_0028297c(auStack_5c,&local_48);
  uVar2 = FUN_00297fdc(auStack_5c);
  if (local_34 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_34);
      iVar3 = *local_34;
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(&local_48);
    }
  }
  iVar3 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  local_38 = 0;
  if (0 < local_44) {
    puVar4 = (undefined4 *)(local_20 + -4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_44);
  }
  local_34 = (int *)0x0;
  if (local_1c != auStack_18) {
    FUN_0027f94c();
  }
  return uVar2;
}

