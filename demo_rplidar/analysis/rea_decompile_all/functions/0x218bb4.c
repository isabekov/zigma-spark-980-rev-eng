// rea decompile_all
// name: FUN_00218bb4
// address: 0x218bb4
// body: available
// range: 0x218bb4-0x218c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00218bb4(int *param_1,int param_2,undefined4 param_3,int *param_4)

{
  int extraout_r1;
  int extraout_r1_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_24;
  char local_20 [4];
  undefined4 local_1c;
  
  local_24 = param_1[5];
  uVar5 = 1;
  std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)local_20,(uint)(param_1 + 4),param_1[1])
  ;
  if (local_20[0] != '\0') {
    FUN_00218adc(param_1,local_1c,&local_24,local_20[0],uVar5);
    __aeabi_uidivmod(param_3,param_1[1]);
    param_2 = extraout_r1;
  }
  iVar4 = *param_1;
  piVar1 = *(int **)(iVar4 + param_2 * 4);
  if (piVar1 == (int *)0x0) {
    iVar2 = param_1[2];
    *param_4 = iVar2;
    param_1[2] = (int)param_4;
    iVar3 = iVar4;
    if (iVar2 != 0) {
      iVar3 = param_1[1];
      uVar5 = std::_Hash_bytes((void *)(*param_4 + 4),0xc,0xc70f6907);
      __aeabi_uidivmod(uVar5,iVar3);
      iVar3 = *param_1;
      *(int **)(iVar4 + extraout_r1_00 * 4) = param_4;
    }
    *(int **)(iVar3 + param_2 * 4) = param_1 + 2;
  }
  else {
    *param_4 = *piVar1;
    **(int **)(iVar4 + param_2 * 4) = (int)param_4;
  }
  param_1[3] = param_1[3] + 1;
  return param_4;
}

