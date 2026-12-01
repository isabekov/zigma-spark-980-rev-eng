// rea decompile_all
// name: FUN_00301c14
// address: 0x301c14
// body: available
// range: 0x301c14-0x301dc1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00301c14(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                   char *param_6)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  undefined1 *local_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [112];
  
  pcVar1 = (char *)FUN_002f8688(param_4,param_3);
  if (pcVar1 == (char *)0x0) {
    uVar3 = *param_1;
    iVar2 = *param_2;
    if (((uVar3 & 0xfff) != 0) || (iVar2 == 1)) {
      uVar5 = uVar3 & 7;
      iVar4 = ((uVar3 & 0xfff) >> 3) + 1;
      if (iVar4 << (0xba50U >> (uVar5 << 1) & 3) != iVar2) {
        FUN_002f8620(local_a4,"Size of sequence element (elem_size) is inconsistent with seq->flags"
                    );
        FUN_002f8620(local_bc,"icvGetFormat");
        FUN_002f8620(local_d4,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                    );
        FUN_002bfcc8(auStack_8c,0xffffff2f,local_a4,local_bc,local_d4,0x101c);
        FUN_002c01e0(auStack_8c);
        FUN_002bfaa0(auStack_8c);
        if (local_d4[0] != auStack_cc) {
          operator_delete(local_d4[0]);
        }
        if (local_bc[0] != auStack_b4) {
          operator_delete(local_bc[0]);
        }
        if (local_a4[0] != auStack_9c) {
          operator_delete(local_a4[0]);
        }
        uVar5 = *param_1 & 7;
        iVar4 = ((*param_1 & 0xfff) >> 3) + 1;
      }
      sprintf(param_6,"%d%c",iVar4,(int)"ucwsifdr"[uVar5]);
      if (param_6[2] == '\0') {
        param_6 = param_6 + (*param_6 == '1');
      }
      return param_6;
    }
    if (param_5 < iVar2) {
      pcVar1 = param_6;
      if ((iVar2 - param_5 & 3U) == 0) {
        sprintf(param_6,"%ui",(uint)(iVar2 - param_5) >> 2);
      }
      else {
        sprintf(param_6,"%uu");
      }
    }
  }
  else {
    iVar2 = FUN_00301a70(pcVar1,param_5);
    if (iVar2 != *param_2) {
      FUN_002f8620(local_a4,
                   "The size of element calculated from \"dt\" and the elem_size do not match");
      FUN_002f8620(local_bc,"icvGetFormat");
      FUN_002f8620(local_d4,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                  );
      FUN_002bfcc8(auStack_8c,0xffffff2f,local_a4,local_bc,local_d4,0x1016);
      FUN_002c01e0(auStack_8c);
      FUN_002bfaa0(auStack_8c);
      if (local_d4[0] != auStack_cc) {
        operator_delete(local_d4[0]);
      }
      if (local_bc[0] != auStack_b4) {
        operator_delete(local_bc[0]);
      }
      if (local_a4[0] != auStack_9c) {
        operator_delete(local_a4[0]);
      }
    }
  }
  return pcVar1;
}

