// rea decompile_all
// name: FUN_0025ab68
// address: 0x25ab68
// body: available
// range: 0x25ab68-0x25abad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25ab9a to 0x25e440 FUN_0025e440 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025ab68(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_002619a4();
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  puVar4 = *(undefined4 **)(param_1 + 0xc);
  iVar1 = param_3;
  if (param_3 < 1) {
    iVar1 = param_2;
  }
  uVar3 = 0x45;
  *puVar4 = (int)uVar5;
  puVar4[2] = 0x45;
  *(undefined4 **)(param_1 + 0xc) = puVar4 + 4;
  if (0 < iVar1) {
    FUN_00261bec(param_1,(int)uVar5,param_2,param_3);
    uVar2 = extraout_r1;
    uVar3 = extraout_r2;
  }
  if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) < 1) {
    return;
  }
  FUN_0025e440(param_1,uVar2,uVar3,param_4);
  return;
}

