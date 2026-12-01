// rea decompile_all
// name: FUN_0030425c
// address: 0x30425c
// body: available
// range: 0x30425c-0x304441 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0030425c(undefined4 param_1,uint *param_2,undefined4 param_3,int param_4)

{
  uint *__s;
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined1 *local_e8 [2];
  undefined1 auStack_e0 [16];
  uint *local_d0;
  uint *local_cc;
  uint auStack_c8 [4];
  undefined1 *local_b8;
  undefined4 local_b4;
  undefined1 auStack_b0 [16];
  uint local_a0;
  uint local_9c;
  
  __s = (uint *)FUN_002f8688(param_3,"header_dt");
  if (__s == (uint *)0x0) {
    uVar3 = param_2[1];
    if ((int)uVar3 <= param_4) {
      return;
    }
    uVar2 = *param_2;
    if ((uVar2 & 0xffff0000) == 0x42990000) {
      local_a0 = uVar2 & 0xfff;
      bVar4 = local_a0 - 0xc == 1;
      if (local_a0 - 0xc < 2) {
        bVar4 = uVar3 == 0x58;
      }
      if ((bVar4) && (param_2[7] == 8)) {
        local_d0 = __s;
        local_cc = __s;
        FUN_002fc954(param_1,&DAT_0040c2c0,0xe,0,0,0);
        FUN_002fcec4(param_1,&DAT_0040d15c,param_2[0xe]);
        FUN_002fcec4(param_1,"y",param_2[0xf]);
        FUN_002fcec4(param_1,"width",param_2[0x10]);
        FUN_002fcec4(param_1,"height",param_2[0x11]);
        FUN_002fcbbc(param_1);
        FUN_002fcec4(param_1,"color",param_2[0x12]);
        return;
      }
      if ((((uVar2 & 0x3000) == 0x1000) && (param_2[7] == 1)) && (local_a0 == 0)) {
        local_9c = local_a0;
        FUN_002fc954(param_1,"origin",0xe,0,0,0);
        FUN_002fcec4(param_1,&DAT_0040d15c,param_2[0xe]);
        FUN_002fcec4(param_1,"y",param_2[0xf]);
        FUN_002fcbbc(param_1);
        return;
      }
    }
    if ((uVar3 - param_4 & 3) == 0) {
      __s = &local_a0;
      sprintf((char *)__s,"%ui",uVar3 - param_4 >> 2);
    }
    else {
      __s = &local_a0;
      sprintf((char *)__s,"%uu");
    }
  }
  else {
    iVar1 = FUN_00301a70(__s,param_4);
    if ((int)param_2[1] < iVar1) {
      FUN_002f8620(local_e8,
                   "The size of header calculated from \"header_dt\" is greater than header_size");
      FUN_002f8620(&local_d0,"icvWriteHeaderData");
      FUN_002f8620(&local_b8,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                  );
      FUN_002bfcc8(&local_a0,0xffffff2f,local_e8,&local_d0,&local_b8,0xfd6);
      FUN_002c01e0(&local_a0);
      FUN_002bfaa0(&local_a0);
      if (local_b8 != auStack_b0) {
        operator_delete(local_b8);
      }
      if (local_d0 != auStack_c8) {
        operator_delete(local_d0);
      }
      if (local_e8[0] != auStack_e0) {
        operator_delete(local_e8[0]);
      }
    }
  }
  FUN_002fd374(param_1,"header_dt",__s,0);
  local_b8 = (undefined1 *)0x0;
  local_b4 = 0;
  FUN_002fc954(param_1,"header_user_data",0xd,0,0,0);
  FUN_003032c0(param_1,param_2 + 0xe,1,__s);
  FUN_002fcbbc(param_1);
  return;
}

