// rea decompile_all
// name: FUN_00379df8
// address: 0x379df8
// body: available
// range: 0x379df8-0x379f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00379df8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  FUN_002fcec4(param_2,"is_classifier",*(undefined1 *)(param_1 + 0x22));
  FUN_002fcec4(param_2,"var_all",*(undefined4 *)(param_1 + 8));
  FUN_002fcec4(param_2,"var_count",*(undefined4 *)(param_1 + 0xc));
  FUN_002fcec4(param_2,"ord_var_count",*(undefined4 *)(param_1 + 0x14));
  FUN_002fcec4(param_2,"cat_var_count",*(undefined4 *)(param_1 + 0x18));
  FUN_002fc954(param_2,"training_params",6,0,0,0);
  FUN_002fcec4(param_2,"use_surrogates",*(undefined1 *)(param_1 + 0x80));
  if (*(char *)(param_1 + 0x22) == '\0') {
    FUN_002fd154(SUB84((double)*(float *)(param_1 + 0x84),0),param_2,"regression_accuracy");
  }
  else {
    FUN_002fcec4(param_2,"max_categories",*(undefined4 *)(param_1 + 0x70));
  }
  FUN_002fcec4(param_2,"max_depth",*(undefined4 *)(param_1 + 0x74));
  FUN_002fcec4(param_2,"min_sample_count",*(undefined4 *)(param_1 + 0x78));
  FUN_002fcec4(param_2,"cross_validation_folds",*(undefined4 *)(param_1 + 0x7c));
  if (1 < *(int *)(param_1 + 0x7c)) {
    FUN_002fcec4(param_2,"use_1se_rule",*(undefined1 *)(param_1 + 0x81));
    FUN_002fcec4(param_2,"truncate_pruned_tree",*(undefined1 *)(param_1 + 0x82));
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_002fde6c(param_2,"priors",*(int *)(param_1 + 0x68),0,0);
  }
  FUN_002fcbbc(param_2);
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_002fde6c(param_2,"var_idx",*(int *)(param_1 + 0x60),0,0);
  }
  iVar2 = 0;
  FUN_002fc954(param_2,"var_type",0xd,0,0,0);
  if (0 < iVar3) {
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      FUN_002fcec4(param_2,0,-1 < *(int *)(*(int *)(*(int *)(param_1 + 100) + 0x10) + iVar1));
    } while (iVar3 != iVar2);
  }
  FUN_002fcbbc(param_2);
  if (*(int *)(param_1 + 0x44) != 0) {
    if ((*(int *)(param_1 + 0x18) < 1) && (*(char *)(param_1 + 0x22) == '\0')) {
      return;
    }
    FUN_002fde6c(param_2,"cat_count",*(int *)(param_1 + 0x44),0,0);
    FUN_002fde6c(param_2,"cat_map",*(undefined4 *)(param_1 + 0x4c),0,0);
  }
  return;
}

