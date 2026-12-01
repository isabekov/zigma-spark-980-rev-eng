// rea decompile_all
// name: FUN_002fa1dc
// address: 0x2fa1dc
// body: available
// range: 0x2fa1dc-0x2fa32b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fa1dc(int param_1,undefined4 param_2,uint param_3,char *param_4)

{
  int iVar1;
  uchar param3;
  int iVar2;
  uchar *puVar3;
  undefined1 *apuStack_1470 [2];
  undefined1 auStack_1468 [16];
  undefined1 *apuStack_1458 [2];
  undefined1 auStack_1450 [16];
  undefined1 *apuStack_1440 [2];
  undefined1 auStack_1438 [16];
  uchar local_1428 [5124];
  
  if ((param_3 & 7) < 5) {
    FUN_002f8620(apuStack_1470,
                 "Some collection type - CV_NODE_SEQ or CV_NODE_MAP, must be specified");
    FUN_002f8620(apuStack_1458,"icvYMLStartWriteStruct");
    FUN_002f8620(apuStack_1440,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(local_1428,0xfffffffb,apuStack_1470,apuStack_1458,apuStack_1440,0x611);
    FUN_002c01e0(local_1428);
    FUN_002bfaa0(local_1428);
    if (apuStack_1440[0] != auStack_1438) {
      operator_delete(apuStack_1440[0]);
    }
    if (apuStack_1458[0] != auStack_1450) {
      operator_delete(apuStack_1458[0]);
    }
    if (apuStack_1470[0] != auStack_1468) {
      operator_delete(apuStack_1470[0]);
    }
  }
  if ((int)(param_3 << 0x1c) < 0) {
    if ((param_3 & 7) == 6) {
      param3 = '{';
    }
    else {
      param3 = '[';
    }
    if (param_4 == (char *)0x0) {
      local_1428[1] = 0;
      local_1428[0] = param3;
    }
    else {
      sprintf((char *)local_1428,"!!%s %c",param_4,param3);
    }
    FUN_002f9658(param_1,param_2,local_1428);
    apuStack_1440[0] = *(undefined1 **)(param_1 + 0x2c);
    FUN_002de74c(*(undefined4 *)(param_1 + 0x24),apuStack_1440);
    *(uint *)(param_1 + 0x2c) = param_3 & 0xf | 0x28;
    if ((int)apuStack_1440[0] << 0x1c < 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x28);
    iVar2 = 4;
  }
  else {
    puVar3 = (uchar *)0x0;
    if (param_4 != (char *)0x0) {
      sprintf((char *)local_1428,"!!%s",param_4);
      puVar3 = local_1428;
    }
    FUN_002f9658(param_1,param_2,puVar3);
    apuStack_1440[0] = *(undefined1 **)(param_1 + 0x2c);
    FUN_002de74c(*(undefined4 *)(param_1 + 0x24),apuStack_1440);
    *(uint *)(param_1 + 0x2c) = param_3 & 0xf | 0x20;
    if ((int)apuStack_1440[0] << 0x1c < 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x28);
    iVar2 = 3;
  }
  *(int *)(param_1 + 0x28) = iVar2 + iVar1;
  return;
}

