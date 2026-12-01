// rea decompile_all
// name: FUN_003bad74
// address: 0x3bad74
// body: available
// range: 0x3bad74-0x3bae4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003bad74(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__s2;
  uint __n;
  uint uVar6;
  uint uVar7;
  void *__s1;
  
  iVar5 = param_1[6];
  iVar4 = *(int *)(param_2 + 0x18);
  if (iVar4 == iVar5) goto LAB_003badf0;
  while ((*(int *)(param_4 + 0x18) != param_3[6] || (*(int *)(param_4 + 0x1c) != param_3[7]))) {
    uVar7 = param_1[1];
    uVar6 = param_3[1];
    __s1 = (void *)*param_1;
    __s2 = (void *)*param_3;
    __n = uVar7;
    if (uVar6 <= uVar7) {
      __n = uVar6;
    }
    if (__n == 0) {
      if ((int)(uVar7 - uVar6) < 0) goto LAB_003bae1e;
LAB_003bae0e:
      iVar4 = uVar6 - uVar7;
    }
    else {
      iVar4 = memcmp(__s1,__s2,__n);
      if (iVar4 == 0) {
        iVar4 = uVar7 - uVar6;
      }
      if (iVar4 < 0) goto LAB_003bae1e;
      iVar4 = memcmp(__s2,__s1,__n);
      if (iVar4 == 0) goto LAB_003bae0e;
    }
    if (iVar4 < 0) {
      return 1;
    }
    FUN_003baae8(param_1);
    FUN_003baae8(param_3);
    iVar5 = param_1[6];
    iVar4 = *(int *)(param_2 + 0x18);
    if (iVar4 == iVar5) {
LAB_003badf0:
      iVar3 = *(int *)(param_2 + 0x1c);
      iVar1 = param_1[7];
      if (iVar3 == iVar1) {
LAB_003badfa:
        if (iVar1 != iVar3) {
          return 1;
        }
        if (param_3[6] == *(int *)(param_4 + 0x18)) {
          if (param_3[7] == *(int *)(param_4 + 0x1c)) {
            uVar2 = 0;
          }
          else {
            uVar2 = 0xffffffff;
          }
        }
        else {
LAB_003bae1e:
          uVar2 = 0xffffffff;
        }
        return uVar2;
      }
    }
  }
  if (iVar4 != iVar5) {
    return 1;
  }
  iVar3 = *(int *)(param_2 + 0x1c);
  iVar1 = param_1[7];
  goto LAB_003badfa;
}

