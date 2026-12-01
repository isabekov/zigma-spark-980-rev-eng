// rea decompile_all
// name: FUN_002fefc8
// address: 0x2fefc8
// body: available
// range: 0x2fefc8-0x2ff133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fefc8(int param_1,int param_2,void *param_3,size_t param_4)

{
  void *__dest;
  uint uVar1;
  undefined1 *__dest_00;
  undefined1 *puVar2;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac;
  undefined4 local_a8;
  undefined1 auStack_a4 [16];
  undefined4 local_94;
  undefined4 local_90;
  
  uVar1 = *(uint *)(param_1 + 0x2c) & 7;
  if (uVar1 == 6) {
LAB_002ff08e:
    local_ac = (undefined1 *)0x0;
    local_a8 = 0;
    FUN_002fe698(param_1,param_2,1,0,0);
    __dest = *(void **)(param_1 + 0x48);
    uVar1 = (int)__dest + param_4;
    if (*(uint *)(param_1 + 0x50) <= uVar1) {
      __dest = (void *)FUN_002f8390(param_1,__dest,param_4);
      uVar1 = (int)__dest + param_4;
    }
    memcpy(__dest,param_3,param_4);
    *(uint *)(param_1 + 0x48) = uVar1;
    local_94 = 0;
    local_90 = 0;
    FUN_002fe698(param_1,param_2,2,0,0);
    return;
  }
  if (uVar1 < 5) {
    if (param_2 != 0) goto LAB_002ff08e;
    __dest_00 = *(undefined1 **)(param_1 + 0x48);
    puVar2 = __dest_00 + (param_4 - *(int *)(param_1 + 0x4c));
  }
  else {
    __dest_00 = *(undefined1 **)(param_1 + 0x48);
    puVar2 = __dest_00 + (param_4 - *(int *)(param_1 + 0x4c));
    if (param_2 != 0) {
      FUN_002f8620(local_dc,"elements with keys can not be written to sequence");
      FUN_002f8620(local_c4,"icvXMLWriteScalar");
      FUN_002f8620(&local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                  );
      FUN_002bfcc8(&local_94,0xfffffffb,local_dc,local_c4,&local_ac,0x9bb);
      FUN_002c01e0(&local_94);
      FUN_002bfaa0(&local_94);
      if (local_ac != auStack_a4) {
        operator_delete(local_ac);
      }
      if (local_c4[0] != auStack_bc) {
        operator_delete(local_c4[0]);
      }
      if (local_dc[0] != auStack_d4) {
        operator_delete(local_dc[0]);
      }
    }
  }
  *(undefined4 *)(param_1 + 0x2c) = 5;
  if ((*(int *)(param_1 + 0x54) < (int)puVar2) && (10 < (int)puVar2 - *(int *)(param_1 + 0x28))) {
LAB_002ff07e:
    __dest_00 = (undefined1 *)FUN_002f8acc(param_1);
  }
  else {
    puVar2 = *(undefined1 **)(param_1 + 0x4c);
    if (puVar2 < __dest_00) {
      if (__dest_00[-1] == '>') goto LAB_002ff07e;
      if (__dest_00 <= puVar2 + *(int *)(param_1 + 0x28)) goto LAB_002ff0f2;
    }
    else if ((__dest_00 <= puVar2 + *(int *)(param_1 + 0x28)) || (__dest_00[-1] == '>'))
    goto LAB_002ff0f2;
    *__dest_00 = 0x20;
    __dest_00 = __dest_00 + 1;
  }
LAB_002ff0f2:
  memcpy(__dest_00,param_3,param_4);
  *(undefined1 **)(param_1 + 0x48) = __dest_00 + param_4;
  return;
}

