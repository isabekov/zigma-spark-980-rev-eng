// rea decompile_all
// name: FUN_001ec8c8
// address: 0x1ec8c8
// body: available
// range: 0x1ec8c8-0x1ec96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ec8c8(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  timespec local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [12];
  
  FUN_001e92b2(auStack_20);
  iVar2 = FUN_001ec7ce(param_1,auStack_20);
  if (iVar2 == 0) {
    FUN_001e9390(auStack_28,param_1);
    FUN_001ec824(auStack_18,param_1,auStack_28);
    FUN_001ec8ac(auStack_30,auStack_18);
    local_38.tv_sec = FUN_001e93ac(auStack_28);
    local_38.tv_nsec = FUN_001e7b74(auStack_30);
    do {
      iVar2 = nanosleep(&local_38,&local_38);
      if ((iVar2 == -1) && (piVar3 = __errno_location(), *piVar3 == 4)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    } while (bVar1);
  }
  return;
}

