// rea decompile_all
// name: FUN_000e9c78
// address: 0xe9c78
// body: available
// range: 0xe9c78-0xe9cc1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e9c78(undefined4 *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  undefined4 local_a0;
  undefined4 local_9c;
  float *local_98;
  undefined4 local_94;
  float local_90 [30];
  float fStack_18;
  
  local_98 = local_90;
  local_a0 = *param_1;
  pfVar3 = (float *)*param_2;
  pfVar1 = (float *)param_2[1];
  pfVar2 = local_98;
  do {
    fVar5 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar4 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    *pfVar2 = fVar5 - fVar4;
    pfVar2 = pfVar2 + 1;
  } while (pfVar2 != &fStack_18);
  local_9c = 0x1e;
  local_94 = 1;
  FUN_000e97f4(*param_4,0x1e,0x1e,&local_a0,&local_98,*param_3,1);
  return;
}

