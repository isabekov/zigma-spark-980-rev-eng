// rea decompile_all
// name: FUN_00269c7c
// address: 0x269c7c
// body: available
// range: 0x269c7c-0x269d31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00269c7c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_80;
  undefined1 auStack_7c [104];
  
  uVar1 = FUN_002699fc(param_1,&local_80);
  uVar2 = FUN_00265cfc(param_1,local_80 + 2);
  iVar3 = FUN_0025a4b0(param_1,local_80 + 1);
  if (iVar3 == 6) {
    FUN_0025a498(param_1,local_80 + 1);
    uVar1 = FUN_0025b8dc(param_1,0,uVar2);
    FUN_0025a8a4(param_1,uVar1);
    return 1;
  }
  uVar4 = FUN_00265cfc(param_1,local_80 + 1);
  iVar3 = FUN_0025b8b4(uVar1,uVar4,auStack_7c);
  if (iVar3 == 0) {
    uVar1 = FUN_002650a4(param_1,local_80 + 1,"level out of range");
    return uVar1;
  }
  FUN_002697c8(param_1,uVar1,1);
  iVar3 = FUN_0025b8dc(uVar1,auStack_7c,uVar2);
  if (iVar3 == 0) {
    FUN_0025a824(param_1);
    uVar1 = 1;
  }
  else {
    FUN_0025a340(uVar1,param_1,1);
    FUN_0025a8a4(param_1,iVar3);
    FUN_0025a408(param_1,0xfffffffe,1);
    uVar1 = 2;
  }
  return uVar1;
}

