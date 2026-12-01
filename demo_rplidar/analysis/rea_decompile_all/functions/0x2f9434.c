// rea decompile_all
// name: FUN_002f9434
// address: 0x2f9434
// body: available
// range: 0x2f9434-0x2f9615 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f9434(int param_1,char *param_2,int param_3)

{
  size_t sVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  void *__dest;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  size_t __n;
  char *__s;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  if (param_2 == (char *)0x0) {
    FUN_002f8620(local_dc,"Null comment");
    FUN_002f8620(local_c4,"icvYMLWriteComment");
    FUN_002f8620(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffe5,local_dc,local_c4,local_ac,0x6bd);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_ac[0] != auStack_a4) {
      operator_delete(local_ac[0]);
    }
    if (local_c4[0] != auStack_bc) {
      operator_delete(local_c4[0]);
    }
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
  }
  sVar1 = strlen(param_2);
  pcVar2 = strchr(param_2,10);
  if (((pcVar2 == (char *)0x0 && param_3 != 0) &&
      (puVar5 = *(undefined1 **)(param_1 + 0x48),
      (int)sVar1 <= *(int *)(param_1 + 0x50) - (int)puVar5)) &&
     (puVar5 != *(undefined1 **)(param_1 + 0x4c))) {
    puVar3 = puVar5 + 1;
    *puVar5 = 0x20;
    pcVar2 = (char *)0x0;
  }
  else {
    puVar3 = (undefined1 *)FUN_002f8acc(param_1);
  }
  do {
    puVar5 = puVar3 + 2;
    *puVar3 = 0x23;
    puVar3[1] = 0x20;
    if (pcVar2 == (char *)0x0) {
      sVar1 = strlen(param_2);
      puVar3 = puVar5 + sVar1;
      if (*(undefined1 **)(param_1 + 0x50) <= puVar3) {
        puVar5 = (undefined1 *)FUN_002f8390(param_1,puVar5,sVar1);
        puVar3 = puVar5 + sVar1;
      }
      __s = (char *)0x0;
      memcpy(puVar5,param_2,sVar1);
      *(undefined1 **)(param_1 + 0x48) = puVar3;
    }
    else {
      sVar1 = ((int)pcVar2 - (int)param_2) + 1;
      if (*(undefined1 **)(param_1 + 0x50) <= puVar5 + sVar1) {
        __n = (int)puVar5 - *(int *)(param_1 + 0x4c);
        iVar6 = (((int)*(undefined1 **)(param_1 + 0x50) - *(int *)(param_1 + 0x4c)) * 3) / 2;
        if (iVar6 < (int)(sVar1 + __n)) {
          iVar6 = sVar1 + __n;
        }
        __dest = (void *)thunk_FUN_0027f95c(iVar6 + 0x100);
        *(int *)(param_1 + 0x48) =
             (*(int *)(param_1 + 0x48) - (int)*(void **)(param_1 + 0x4c)) + (int)__dest;
        if (0 < (int)__n) {
          memcpy(__dest,*(void **)(param_1 + 0x4c),__n);
        }
        puVar5 = (undefined1 *)(__n + (int)__dest);
        *(int *)(param_1 + 0x50) = (int)__dest + iVar6;
        *(void **)(param_1 + 0x4c) = __dest;
      }
      __s = pcVar2 + 1;
      puVar3 = puVar5 + ((int)pcVar2 - (int)param_2);
      memcpy(puVar5,param_2,sVar1);
      *(undefined1 **)(param_1 + 0x48) = puVar3;
      pcVar2 = strchr(__s,10);
    }
    iVar4 = *(int *)(param_1 + 0x4c);
    iVar6 = *(int *)(param_1 + 0x38);
    if ((undefined1 *)(iVar4 + iVar6) < puVar3) {
      puVar3[1] = 0;
      *puVar3 = 10;
      FUN_002f88b8(param_1,*(undefined4 *)(param_1 + 0x4c));
      iVar4 = *(int *)(param_1 + 0x4c);
      iVar6 = *(int *)(param_1 + 0x38);
      *(int *)(param_1 + 0x48) = iVar4;
    }
    iVar7 = *(int *)(param_1 + 0x28);
    if (iVar7 != iVar6) {
      if (iVar6 < iVar7) {
        memset((void *)(iVar4 + iVar6),0x20,iVar7 - iVar6);
        iVar4 = *(int *)(param_1 + 0x4c);
      }
      *(int *)(param_1 + 0x38) = iVar7;
      iVar6 = iVar7;
    }
    puVar3 = (undefined1 *)(iVar4 + iVar6);
    *(undefined1 **)(param_1 + 0x48) = puVar3;
    param_2 = __s;
  } while (__s != (char *)0x0);
  return;
}

