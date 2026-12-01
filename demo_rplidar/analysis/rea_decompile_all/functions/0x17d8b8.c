// rea decompile_all
// name: FUN_0017d8b8
// address: 0x17d8b8
// body: available
// range: 0x17d8b8-0x17d987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017d8b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 byte param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint in_fpscr;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78 [4];
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  memset(local_78,0,0x20);
  local_78[0] = VectorUnsignedToFloat((uint)param_5,(byte)(in_fpscr >> 0x16) & 3);
  local_58 = 0x42ff0000;
  local_24 = 0;
  local_28 = 0;
  local_4c = 0;
  local_50 = 0;
  local_54 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_48 = 0;
  local_44 = (int *)0x0;
  local_34 = 0;
  local_30 = &local_50;
  local_80 = param_4;
  local_7c = param_3;
  local_2c = &local_28;
  FUN_00284354(&local_58,2,&local_80,0);
  FUN_0029c3c0(&local_58,local_78);
  FUN_0012aa90(param_2,&local_58);
  if (local_44 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_44);
      iVar2 = *local_44;
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_58);
    }
  }
  iVar2 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_48 = 0;
  if (0 < local_54) {
    puVar3 = local_30 + -1;
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_54);
  }
  local_44 = (int *)0x0;
  if (local_2c != &local_28) {
    FUN_0027f94c();
  }
  return;
}

