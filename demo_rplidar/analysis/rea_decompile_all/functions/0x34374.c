// rea decompile_all
// name: FUN_00034374
// address: 0x34374
// body: available
// range: 0x34374-0x34431 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00034374(undefined *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined *local_1c;
  
  puVar3 = DAT_0048e99c;
  if (param_1 == &DAT_0048e994) goto LAB_00034402;
  local_1c = &DAT_0048e994;
  local_24 = DAT_0048e99c;
  local_20 = DAT_0048e9a4;
  if (DAT_0048e99c == (undefined4 *)0x0) {
    DAT_0048e9a0 = &DAT_0048e998;
    DAT_0048e9a4 = &DAT_0048e998;
    iVar1 = *(int *)(param_1 + 8);
    local_20 = DAT_0048e99c;
    DAT_0048e9a8 = DAT_0048e99c;
    if (iVar1 == 0) goto LAB_00034402;
LAB_000343ae:
    DAT_0048e9a4 = &DAT_0048e998;
    DAT_0048e9a0 = &DAT_0048e998;
    DAT_0048e99c = DAT_0048e9a8;
    DAT_0048e99c = (undefined4 *)FUN_00034220(&DAT_0048e994,iVar1,&DAT_0048e998,&local_24);
    DAT_0048e9a0 = DAT_0048e99c;
    while (DAT_0048e9a4 = DAT_0048e99c, (undefined4 *)DAT_0048e9a0[2] != (undefined4 *)0x0) {
      DAT_0048e9a0 = (undefined4 *)DAT_0048e9a0[2];
    }
    while ((undefined4 *)DAT_0048e9a4[3] != (undefined4 *)0x0) {
      DAT_0048e9a4 = (undefined4 *)DAT_0048e9a4[3];
    }
    DAT_0048e9a8 = *(undefined4 **)(param_1 + 0x14);
    puVar3 = local_24;
    puVar4 = local_1c;
    if (local_24 == (undefined4 *)0x0) goto LAB_00034402;
  }
  else {
    puVar2 = (undefined4 *)DAT_0048e9a4[2];
    DAT_0048e99c[1] = 0;
    if (puVar2 != (undefined4 *)0x0) {
      local_20 = puVar2;
    }
    DAT_0048e99c = (undefined4 *)0x0;
    DAT_0048e9a0 = &DAT_0048e998;
    DAT_0048e9a4 = &DAT_0048e998;
    iVar1 = *(int *)(param_1 + 8);
    DAT_0048e9a8 = (undefined4 *)0x0;
    puVar4 = &DAT_0048e994;
    if (iVar1 != 0) goto LAB_000343ae;
  }
  do {
    FUN_0002f410(puVar4,puVar3[3]);
    puVar2 = (undefined4 *)puVar3[2];
    operator_delete(puVar3);
    puVar3 = puVar2;
  } while (puVar2 != (undefined4 *)0x0);
LAB_00034402:
  DAT_0048e9ac = *(undefined4 *)(param_1 + 0x18);
  DAT_0048e9b0 = *(undefined4 *)(param_1 + 0x1c);
  DAT_0048e9b4 = *(undefined4 *)(param_1 + 0x20);
  DAT_0048e9b8 = *(undefined4 *)(param_1 + 0x24);
  DAT_0048e9c0 = *(undefined4 *)(param_1 + 0x2c);
  _DAT_0048e9bc = *(undefined4 *)(param_1 + 0x28);
  return;
}

