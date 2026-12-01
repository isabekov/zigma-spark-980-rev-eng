// rea decompile_all
// name: FUN_000eedf0
// address: 0xeedf0
// body: available
// range: 0xeedf0-0xeeead inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000eedf0(void)

{
  int iVar1;
  void *pvVar2;
  float fVar3;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  
  iVar1 = FUN_0004badc("HOSLAM_ENABLE_ADEBUG_FRAGMENT",0);
  if ((iVar1 == 0) && (iVar1 = FUN_0018ff34(), iVar1 == 0)) {
    return;
  }
  FUN_000f2370();
  local_28 = 0x52434d41;
  local_2c = 4;
  local_24 = 0;
  local_30 = &local_28;
  pvVar2 = operator_new(0x1c);
  FUN_000f723c(pvVar2,&local_30);
  if (local_30 != &local_28) {
    operator_delete(local_30);
  }
  FUN_000f2b44(pvVar2,1);
  iVar1 = DAT_004a5b78;
  DAT_004a5b78 = DAT_004a5b78 + 1;
  if (iVar1 < 6) {
    return;
  }
  fVar3 = (float)FUN_000a2ae0();
  pvVar2 = operator_new(0x18);
  FUN_000f72d0((fVar3 / 2000.0) * 5.0,0x3dcccccd,0xa0000000,pvVar2,1);
  FUN_000f2b44(pvVar2,1);
  DAT_004a5b78 = 0;
  return;
}

