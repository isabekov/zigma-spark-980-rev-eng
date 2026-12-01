// rea decompile_all
// name: FUN_00399368
// address: 0x399368
// body: available
// range: 0x399368-0x39946f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00399368(int *param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int *local_44;
  int local_40;
  uint local_3c;
  int local_38;
  undefined4 local_34;
  
  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    if (param_1[1] == 1) {
      if (param_4 == 0) {
        bVar3 = -1 < param_1[4] << 0x1c;
        param_4 = 1;
        if (bVar3) {
          param_4 = param_1[4] & 3;
        }
        if (bVar3) {
          param_4 = param_4 + 1;
        }
        param_4 = param_1[2] * param_4;
      }
      uVar1 = (param_4 ^ (int)param_4 >> 0x1f) - ((int)param_4 >> 0x1f);
      if (*param_1 == 0 || param_3 == 0) {
LAB_00399412:
        uVar1 = FUN_003938ac(param_1,"png_image_finish_read: invalid argument");
        return uVar1;
      }
      local_44 = param_1;
      local_40 = param_3;
      local_3c = param_4;
      local_34 = param_2;
      if ((param_1[4] & 8U) == 0) {
        if (uVar1 < (param_1[4] & 3U) * param_1[2] + param_1[2]) goto LAB_00399412;
        memset(&local_44,0,0x2c);
        local_38 = param_5;
        uVar1 = FUN_003940d8(param_1,&LAB_003976a4_1,&local_44);
      }
      else {
        if (uVar1 < (uint)param_1[2]) goto LAB_00399412;
        if (param_1[6] == 0 || param_5 == 0) {
          uVar1 = FUN_003938ac(param_1,"png_image_finish_read[color-map]: no color-map");
          return uVar1;
        }
        memset(&local_44,0,0x2c);
        local_38 = param_5;
        iVar2 = FUN_003940d8(param_1,&LAB_00396274_1,&local_44);
        uVar1 = 0;
        if (iVar2 != 0) {
          iVar2 = FUN_003940d8(param_1,0x398305,&local_44);
          uVar1 = (uint)(iVar2 != 0);
        }
      }
      FUN_00393888(param_1);
    }
    else {
      uVar1 = FUN_003938ac(param_1,"png_image_finish_read: damaged PNG_IMAGE_VERSION");
    }
  }
  return uVar1;
}

