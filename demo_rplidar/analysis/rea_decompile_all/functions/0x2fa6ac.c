// rea decompile_all
// name: FUN_002fa6ac
// address: 0x2fa6ac
// body: available
// range: 0x2fa6ac-0x2fa7d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_002fa6ac(int param_1,char *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  undefined1 *local_cc [2];
  undefined1 auStack_c4 [16];
  undefined1 *local_b4 [2];
  undefined1 auStack_ac [16];
  undefined1 *local_9c [2];
  undefined1 auStack_94 [16];
  undefined1 auStack_84 [112];
  
  iVar4 = *(int *)(param_1 + 0x100);
  if (iVar4 == 0) {
    if (*(FILE **)(param_1 + 0x40) == (FILE *)0x0) {
      if (*(int *)(param_1 + 0x44) == 0) {
        FUN_002f8620(local_cc,"The storage is not opened");
        FUN_002f8620(local_b4,"icvGets");
        FUN_002f8620(local_9c,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                    );
        FUN_002bfcc8(auStack_84,0xfffffffe,local_cc,local_b4,local_9c,0x13b);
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
        pcVar5 = (char *)0x0;
      }
      else {
        pcVar5 = (char *)FUN_003aefb4();
      }
    }
    else {
      pcVar5 = fgets(param_2,param_3,*(FILE **)(param_1 + 0x40));
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x108);
    uVar2 = *(uint *)(param_1 + 0x104);
    uVar6 = uVar3;
    if ((uVar3 < uVar2) && (1 < param_3)) {
      cVar1 = *(char *)(iVar4 + uVar3);
      uVar6 = uVar3 + 1;
      pcVar5 = (char *)(iVar4 + uVar3);
      if (cVar1 != '\0') {
        *param_2 = cVar1;
        if (cVar1 == '\n') {
          param_2[1] = '\0';
          *(uint *)(param_1 + 0x108) = uVar6;
          return param_2;
        }
        iVar4 = 1;
        pcVar7 = param_2;
        while ((iVar4 != uVar2 - uVar3 && (iVar4 != param_3 + -1))) {
          pcVar5 = pcVar5 + 1;
          cVar1 = *pcVar5;
          uVar6 = uVar6 + 1;
          if (cVar1 == '\0') break;
          iVar4 = iVar4 + 1;
          pcVar7 = pcVar7 + 1;
          *pcVar7 = cVar1;
          if (cVar1 == '\n') {
            param_2[iVar4] = '\0';
            if (iVar4 < 1) {
              param_2 = (char *)0x0;
            }
            *(uint *)(param_1 + 0x108) = uVar6;
            return param_2;
          }
        }
        param_2[iVar4] = '\0';
        *(uint *)(param_1 + 0x108) = uVar6;
        return param_2;
      }
    }
    pcVar5 = (char *)0x0;
    *param_2 = '\0';
    *(uint *)(param_1 + 0x108) = uVar6;
  }
  return pcVar5;
}

