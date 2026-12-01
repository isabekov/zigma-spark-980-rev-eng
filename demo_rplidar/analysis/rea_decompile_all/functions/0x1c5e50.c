// rea decompile_all
// name: FUN_001c5e50
// address: 0x1c5e50
// body: available
// range: 0x1c5e50-0x1c5efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c5e50(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  void *local_40 [3];
  undefined **local_34;
  undefined4 local_30;
  void **local_2c;
  uint local_28;
  uint local_24;
  
  uVar2 = *(uint *)param_1[6] & 0x2000;
  if (uVar2 == 0) {
    local_34 = (undefined **)*param_4;
    local_30 = param_4[1];
    FUN_001c5c98(local_40,param_1,param_2,param_3,&local_34);
    iVar3 = *param_1;
    *(uint *)param_1[6] = *(uint *)param_1[6] | 0x2000;
    local_34 = &PTR_DAT_00465190;
    local_30 = 0x8003000c;
    local_2c = local_40;
    local_28 = uVar2;
    local_24 = uVar2;
    uVar4 = FUN_0035c1c8(&local_34,0);
    iVar1 = *param_1;
    *(double *)(iVar3 + 0x68) = (double)CONCAT44(extraout_s1,uVar4) * 0.0025000000000000005;
    uVar4 = (undefined4)*(undefined8 *)(iVar1 + 0x68);
    if (local_40[0] != (void *)0x0) {
      operator_delete(local_40[0]);
      return uVar4;
    }
  }
  else {
    uVar4 = (undefined4)*(undefined8 *)(*param_1 + 0x68);
  }
  return uVar4;
}

