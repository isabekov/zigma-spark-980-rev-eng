// rea decompile_all
// name: FUN_0038d90c
// address: 0x38d90c
// body: available
// range: 0x38d90c-0x38d9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0038d90c(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  FILE *pFVar2;
  int iVar3;
  code *pcVar4;
  
  iVar3 = *param_1;
  if (*(code **)(iVar3 + 0x10) == FUN_0038d790 + 1) {
    if ((FILE *)param_1[5] != (FILE *)0x0) {
      fclose((FILE *)param_1[5]);
      iVar3 = *param_1;
      param_1[5] = 0;
    }
    *(undefined1 *)(param_1 + 8) = 0;
    pcVar4 = *(code **)(iVar3 + 0x1c);
    if ((char)param_1[1] == '\0') {
      param_1[4] = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      if (pcVar4 == (code *)&LAB_0038d88c_1) goto LAB_0038d946;
    }
    else if (pcVar4 == (code *)&LAB_0038d88c_1) goto LAB_0038d95a;
  }
  else {
    (**(code **)(iVar3 + 0x10))();
    pcVar4 = *(code **)(*param_1 + 0x1c);
    if (pcVar4 == (code *)&LAB_0038d88c_1) {
      if ((char)param_1[1] != '\0') goto LAB_0038d95a;
LAB_0038d946:
      pvVar1 = operator_new__(param_1[6]);
      param_1[2] = (int)pvVar1;
      *(undefined1 *)(param_1 + 1) = 1;
      param_1[3] = (int)pvVar1 + param_1[6];
      param_1[4] = (int)pvVar1 + param_1[6];
      goto LAB_0038d95a;
    }
  }
  (*pcVar4)(param_1);
LAB_0038d95a:
  pFVar2 = fopen((char *)*param_2,"rb");
  param_1[5] = (int)pFVar2;
  iVar3 = 0;
  if (pFVar2 != (FILE *)0x0) {
    *(undefined1 *)(param_1 + 8) = 1;
    FUN_0038d8e4(param_1,0);
    (**(code **)(*param_1 + 0x14))(param_1);
    iVar3 = param_1[5];
  }
  return iVar3 != 0;
}

