// rea decompile_all
// name: FUN_00269a84
// address: 0x269a84
// body: available
// range: 0x269a84-0x269b1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00269a84(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_80;
  undefined1 auStack_7c [100];
  
  uVar1 = FUN_002699fc(param_1,&local_80);
  uVar2 = FUN_00265cfc(param_1,local_80 + 1);
  uVar3 = FUN_00265cfc(param_1,local_80 + 2);
  iVar4 = FUN_0025b8b4(uVar1,uVar2,auStack_7c);
  if (iVar4 == 0) {
    uVar1 = FUN_002650a4(param_1,local_80 + 1,"level out of range");
    return uVar1;
  }
  FUN_002655a8(param_1,local_80 + 3);
  FUN_0025a3d0(param_1,local_80 + 3);
  FUN_002697c8(param_1,uVar1,1);
  FUN_0025a340(param_1,uVar1,1);
  iVar4 = FUN_0025b958(uVar1,auStack_7c,uVar3);
  if (iVar4 == 0) {
    FUN_0025a3d0(uVar1,0xfffffffe);
  }
  FUN_0025a8a4(param_1,iVar4);
  return 1;
}

