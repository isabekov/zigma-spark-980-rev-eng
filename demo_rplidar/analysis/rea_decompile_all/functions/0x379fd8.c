// rea decompile_all
// name: FUN_00379fd8
// address: 0x379fd8
// body: available
// range: 0x379fd8-0x37a0d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x37a0c4 to 0x2fcbbc FUN_002fcbbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00379fd8(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  FUN_002fc954(param_2,0,6,0,0,0);
  FUN_002fcec4(param_2,"depth",param_3[9]);
  FUN_002fcec4(param_2,"sample_count",param_3[8]);
  FUN_002fd154((int)*(undefined8 *)(param_3 + 2),param_2,"value");
  if (*(char *)(param_1[4] + 0x22) != '\0') {
    FUN_002fcec4(param_2,"norm_class_idx",*param_3);
  }
  FUN_002fcec4(param_2,&DAT_0041381c,param_3[1]);
  FUN_002fcec4(param_2,"complexity",param_3[0x10]);
  FUN_002fd154((int)*(undefined8 *)(param_3 + 0x12),param_2,"alpha");
  FUN_002fd154((int)*(undefined8 *)(param_3 + 0x14),param_2,"node_risk");
  FUN_002fd154((int)*(undefined8 *)(param_3 + 0x16),param_2,"tree_risk");
  FUN_002fd154((int)*(undefined8 *)(param_3 + 0x18),param_2,"tree_error");
  if (param_3[5] != 0) {
    FUN_002fc954(param_2,"splits",5,0,0,0);
    for (iVar1 = param_3[7]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
      (**(code **)(*param_1 + 0x98))(param_1,param_2,iVar1);
    }
    FUN_002fcbbc(param_2);
  }
  FUN_002fcbbc(param_2);
  return;
}

