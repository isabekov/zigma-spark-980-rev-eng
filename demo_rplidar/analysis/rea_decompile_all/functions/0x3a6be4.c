// rea decompile_all
// name: FUN_003a6be4
// address: 0x3a6be4
// body: available
// range: 0x3a6be4-0x3a6ccd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_003a6be4(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if (param_1[1] != 1) {
    uVar2 = FUN_003938ac(param_1,"png_image_write_to_stdio: incorrect PNG_IMAGE_VERSION");
    return uVar2;
  }
  if (param_2 == 0) {
    uVar2 = FUN_003938ac(param_1,"png_image_write_to_stdio: invalid argument");
    return uVar2;
  }
  local_3c = FUN_003a5828("1.6.7",param_1,&LAB_00394060_1,&LAB_003940b4_1);
  if (local_3c != 0) {
    local_38 = (undefined4 *)FUN_0038fdd4();
    if (local_38 != (undefined4 *)0x0) {
      piVar4 = (int *)FUN_00394ed4(local_3c,0x18);
      if (piVar4 != (int *)0x0) {
        piVar4[5] = 0;
        bVar1 = *(byte *)(piVar4 + 5);
        *param_1 = piVar4;
        piVar4[2] = 0;
        piVar4[3] = 0;
        piVar4[4] = 0;
        *(byte *)(piVar4 + 5) = bVar1 | 1;
        *piVar4 = local_3c;
        piVar4[1] = (int)local_38;
        iVar3 = local_3c;
        goto LAB_003a6c86;
      }
      FUN_003901e4(local_3c,&local_38);
    }
    FUN_003a5ff4(&local_3c,0);
  }
  iVar3 = FUN_003938ac(param_1,"png_image_write_: out of memory");
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = *(int *)*param_1;
LAB_003a6c86:
  *(int *)(iVar3 + 0x1a8) = param_2;
  memset(&local_38,0,0x20);
  local_30 = param_5;
  local_2c = param_6;
  local_38 = param_1;
  local_34 = param_4;
  local_28 = param_3;
  uVar2 = FUN_003940d8(param_1,0x3a6735,&local_38);
  FUN_00393888(param_1);
  return uVar2;
}

