// rea decompile_all
// name: FUN_00268d14
// address: 0x268d14
// body: available
// range: 0x268d14-0x268db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00268d14(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_1c;
  
  iVar1 = FUN_0025a6e4(param_1,1,&local_1c);
  uVar2 = FUN_00265c10(param_1,3,&DAT_003ee338,0);
  iVar3 = FUN_0025a4b0(param_1,4);
  if (iVar3 == -1) {
    uVar5 = 0;
  }
  else {
    uVar5 = 4;
  }
  if (iVar1 == 0) {
    uVar4 = FUN_00265c10(param_1,2,"=(load)",0);
    FUN_00265bc0(param_1,1,6);
    FUN_0025a3d0(param_1,5);
    uVar2 = FUN_0025b034(param_1,&LAB_00268a38_1,0,uVar4,uVar2);
    FUN_00268cd0(param_1,uVar2,uVar5);
    return;
  }
  uVar4 = FUN_00265c10(param_1,2,iVar1,0);
  uVar2 = FUN_00265a94(param_1,iVar1,local_1c,uVar4,uVar2);
  FUN_00268cd0(param_1,uVar2,uVar5);
  return;
}

