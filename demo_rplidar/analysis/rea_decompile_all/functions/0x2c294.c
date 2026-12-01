// rea decompile_all
// name: FUN_0002c294
// address: 0x2c294
// body: available
// range: 0x2c294-0x2c33f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002c294(undefined4 param_1)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  undefined1 *local_80 [2];
  undefined1 auStack_78 [16];
  undefined1 *local_68 [2];
  undefined1 auStack_60 [16];
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];
  
  pcVar1 = DAT_00468aec;
  pcVar3 = (char *)0xffffffff;
  local_80[0] = auStack_78;
  if (DAT_00468aec != (char *)0x0) {
    sVar2 = strlen(DAT_00468aec);
    pcVar3 = pcVar1 + sVar2;
  }
  FUN_000274ec(local_80,pcVar1,pcVar3);
  local_68[0] = auStack_60;
  FUN_000274ec(local_68,&DAT_003cd8d8,&DAT_003cd8d9);
  FUN_0002c208(local_50,local_80,local_68);
  pcVar1 = DAT_00468ae8;
  pcVar3 = (char *)0xffffffff;
  local_38[0] = auStack_30;
  if (DAT_00468ae8 != (char *)0x0) {
    sVar2 = strlen(DAT_00468ae8);
    pcVar3 = pcVar1 + sVar2;
  }
  FUN_000274ec(local_38,pcVar1,pcVar3);
  FUN_0002c208(param_1,local_50,local_38);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (local_50[0] != auStack_48) {
    operator_delete(local_50[0]);
  }
  if (local_68[0] != auStack_60) {
    operator_delete(local_68[0]);
  }
  if (local_80[0] != auStack_78) {
    operator_delete(local_80[0]);
  }
  return param_1;
}

