// rea decompile_all
// name: FUN_00351ffc
// address: 0x351ffc
// body: available
// range: 0x351ffc-0x3520f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00351ffc(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  uint extraout_r1;
  uint uVar2;
  uint uVar3;
  undefined1 *local_cc [2];
  undefined1 auStack_c4 [16];
  undefined1 *local_b4 [2];
  undefined1 auStack_ac [16];
  undefined1 *local_9c [2];
  undefined1 auStack_94 [16];
  undefined1 auStack_84 [108];
  
  if (param_2 <= param_1) {
    if (param_3 == 1) {
      if ((int)param_1 < 0) {
        return 0;
      }
      return param_2 - 1;
    }
    if ((param_3 - 2U & 0xfffffffd) == 0) {
      uVar2 = (uint)(param_3 == 4);
      if (param_2 == 1) {
        return 0;
      }
      do {
        uVar3 = (param_2 * 2 + -1) - param_1;
        param_1 = ~param_1 + uVar2 & (int)param_1 >> 0x20;
        if (uVar3 < uVar2) {
          param_1 = uVar3 - uVar2;
        }
      } while (param_2 <= param_1);
      return param_1;
    }
    if (param_3 == 3) {
      if ((int)param_1 < 0) {
        iVar1 = __aeabi_idiv((param_1 - param_2) + 1);
        param_1 = param_1 - param_2 * iVar1;
      }
      if ((int)param_2 <= (int)param_1) {
        __aeabi_idivmod(param_1,param_2);
        return extraout_r1;
      }
    }
    else {
      if (param_3 == 0) {
        return 0xffffffff;
      }
      FUN_00351d30(local_cc,"Unknown/unsupported border type");
      FUN_00351d30(local_b4,"borderInterpolate");
      FUN_00351d30(local_9c,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/filter.cpp"
                  );
      FUN_002bfcc8(auStack_84,0xfffffffb,local_cc,local_b4,local_9c,0x5e);
      FUN_002c01e0(auStack_84);
      FUN_002bfaa0(auStack_84);
      if (local_9c[0] != auStack_94) {
        operator_delete(local_9c[0]);
      }
      if (local_b4[0] != auStack_ac) {
        operator_delete(local_b4[0]);
      }
      if (local_cc[0] != auStack_c4) {
        operator_delete(local_cc[0]);
      }
    }
  }
  return param_1;
}

