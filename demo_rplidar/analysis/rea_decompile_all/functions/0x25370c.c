// rea decompile_all
// name: FUN_0025370c
// address: 0x25370c
// body: available
// range: 0x25370c-0x253811 inclusive
// range: 0x253834-0x253839 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025370c(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [12];
  
  uVar2 = FUN_0025327e(param_1);
  uVar3 = FUN_0025327e(0);
  uVar2 = FUN_002532ba(uVar2,uVar3,"severity >= 0");
  FUN_00253234(auStack_28,uVar2);
  cVar1 = FUN_00253252(auStack_28);
  if (cVar1 == '\x01') {
    FUN_002524ca(auStack_20,"../src/logging.cc",0x236,auStack_28);
    FUN_0024ffcc(auStack_20);
    FUN_002524ee(auStack_20);
  }
  uVar2 = FUN_0025327e(param_1);
  uVar3 = FUN_0025327e(4);
  uVar2 = FUN_00253294(uVar2,uVar3,"severity < NUM_SEVERITIES");
  FUN_00253234(auStack_2c,uVar2);
  cVar1 = FUN_00253252(auStack_2c);
  if (cVar1 == '\x01') {
    FUN_002524ca(auStack_18,"../src/logging.cc",0x237,auStack_2c);
    FUN_0024ffcc(auStack_18);
    FUN_002524ee(auStack_18);
  }
  FUN_002531b4(auStack_24,&DAT_004d6ce0);
  uVar2 = FUN_00253f98(param_1);
  FUN_0024e998(uVar2,param_2);
  FUN_002531d8(auStack_24);
  return;
}

