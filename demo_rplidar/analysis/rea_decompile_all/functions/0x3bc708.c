// rea decompile_all
// name: FUN_003bc708
// address: 0x3bc708
// body: available
// range: 0x3bc708-0x3bc75b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_003bc708(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
    return param_1;
  }
  if (*param_1 < *param_2) {
    piVar2 = (int *)FUN_003bc708(param_1,param_2[2]);
    iVar3 = piVar2[4];
    param_2[2] = (int)piVar2;
    if (param_2[4] < iVar3) {
      param_2[2] = piVar2[3];
      piVar2[3] = (int)param_2;
      param_2 = piVar2;
    }
  }
  else {
    if (*param_1 <= *param_2) {
      iVar3 = FUN_003bdf34(0,"insert(): Duplicate key found!");
      piVar2 = (int *)FUN_003bd3d8(1,0x1b8);
      *piVar2 = iVar3;
      piVar2[0x2f] = 0;
      piVar2[0x30] = 0;
      piVar2[0x31] = 0;
      piVar2[0x32] = 0;
      piVar2[0x33] = 0;
      piVar2[0x34] = 0;
      pthread_mutex_lock((pthread_mutex_t *)(piVar2 + 0x2f));
      uVar1 = DAT_0057494c;
      DAT_00474a4c = (DAT_00474a4c * 0x5853 + 10) % 0xac27;
      piVar2[4] = DAT_00474a4c;
      DAT_0057494c = FUN_003bc708(piVar2,uVar1);
      return piVar2;
    }
    piVar2 = (int *)FUN_003bc708(param_1,param_2[3]);
    iVar3 = piVar2[4];
    param_2[3] = (int)piVar2;
    if (param_2[4] < iVar3) {
      param_2[3] = piVar2[2];
      piVar2[2] = (int)param_2;
      return piVar2;
    }
  }
  return param_2;
}

