// rea decompile_all
// name: FUN_001ea080
// address: 0x1ea080
// body: available
// range: 0x1ea080-0x1ea1b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ea080(undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined4 local_44;
  byte local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [8];
  undefined4 local_2c;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  
  memset(&local_4c,0,0x3c);
  local_4c = *param_2;
  local_4a = param_2[1];
  local_48 = *param_3;
  local_46 = param_3[1];
  local_44 = param_1;
  bVar1 = FUN_001f5b80();
  local_40 = local_40 & 0xfe | bVar1 & 1;
  bVar1 = FUN_001f903c();
  local_40 = local_40 & 0xfd | (bVar1 & 1) << 1;
  bVar1 = FUN_001f8db8();
  local_40 = local_40 & 0xfb | (bVar1 & 1) << 2;
  bVar1 = FUN_001d3b14();
  local_40 = local_40 & 0xf7 | (bVar1 & 1) << 3;
  bVar1 = FUN_001f51a0();
  local_40 = local_40 & 0xef | (bVar1 & 1) << 4;
  bVar1 = FUN_001dc8b4();
  local_40 = local_40 & 0xdf | (bVar1 & 1) << 5;
  local_3c = FUN_001f76cc();
  local_38 = FUN_001dcfb8();
  FUN_001f5a50(auStack_34);
  local_2c = FUN_001f51b8();
  FUN_001f18d4(auStack_28);
  FUN_001f2be0(auStack_1c);
  piVar2 = (int *)FUN_0002a36c();
  pcVar4 = *(code **)(*piVar2 + 0xb8);
  uVar3 = FUN_001e9c92();
  (*pcVar4)(piVar2,0x18,uVar3,&local_4c,0xf);
  return;
}

