// rea decompile_all
// name: FUN_002fa380
// address: 0x2fa380
// body: available
// range: 0x2fa380-0x2fa647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fa380(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  void *__dest;
  char *pcVar5;
  int iVar6;
  size_t __n;
  int iVar7;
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
    FUN_002f8620(local_c4,"icvXMLWriteComment");
    FUN_002f8620(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffe5,local_dc,local_c4,local_ac,0xa3a);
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
  pcVar1 = strstr(param_2,"--");
  if (pcVar1 != (char *)0x0) {
    FUN_002f8620(local_dc,"Double hyphen \'--\' is not allowed in the comments");
    FUN_002f8620(local_c4,"icvXMLWriteComment");
    FUN_002f8620(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(auStack_94,0xfffffffb,local_dc,local_c4,local_ac,0xa3d);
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
  sVar2 = strlen(param_2);
  pcVar1 = strchr(param_2,10);
  if (pcVar1 == (char *)0x0 && param_3 != 0) {
    pcVar1 = *(char **)(param_1 + 0x48);
    pcVar5 = *(char **)(param_1 + 0x50);
    if ((int)(sVar2 + 4) < (int)pcVar5 - (int)pcVar1) {
      if (pcVar1 <= (char *)(*(int *)(param_1 + 0x4c) + *(int *)(param_1 + 0x28)))
      goto LAB_002fa44a;
      pcVar3 = pcVar1 + 1;
      *pcVar1 = ' ';
    }
    else {
      pcVar3 = (char *)FUN_002f8acc(param_1);
    }
  }
  else {
    pcVar3 = (char *)FUN_002f8acc(param_1);
    if (pcVar1 != (char *)0x0) {
      builtin_strncpy(pcVar3,"<!--",5);
      *(char **)(param_1 + 0x48) = pcVar3 + 4;
      pcVar3 = (char *)FUN_002f8acc(param_1);
      do {
        if (pcVar1 == (char *)0x0) {
          sVar2 = strlen(param_2);
          pcVar5 = pcVar3 + sVar2;
          if (*(char **)(param_1 + 0x50) <= pcVar5) {
            pcVar3 = (char *)FUN_002f8390(param_1,pcVar3,sVar2);
            pcVar5 = pcVar3 + sVar2;
          }
          __s = (char *)0x0;
          memcpy(pcVar3,param_2,sVar2);
        }
        else {
          iVar7 = (int)pcVar1 - (int)param_2;
          sVar2 = iVar7 + 1;
          if (*(char **)(param_1 + 0x50) <= pcVar3 + sVar2) {
            __n = (int)pcVar3 - *(int *)(param_1 + 0x4c);
            iVar4 = (((int)*(char **)(param_1 + 0x50) - *(int *)(param_1 + 0x4c)) * 3) / 2;
            if (iVar4 < (int)(sVar2 + __n)) {
              iVar4 = sVar2 + __n;
            }
            __dest = (void *)thunk_FUN_0027f95c(iVar4 + 0x100);
            *(int *)(param_1 + 0x48) =
                 (*(int *)(param_1 + 0x48) - (int)*(void **)(param_1 + 0x4c)) + (int)__dest;
            if (0 < (int)__n) {
              memcpy(__dest,*(void **)(param_1 + 0x4c),__n);
            }
            pcVar3 = (char *)(__n + (int)__dest);
            *(int *)(param_1 + 0x50) = iVar4 + (int)__dest;
            *(void **)(param_1 + 0x4c) = __dest;
          }
          __s = pcVar1 + 1;
          memcpy(pcVar3,param_2,sVar2);
          pcVar1 = strchr(__s,10);
          pcVar5 = pcVar3 + iVar7;
        }
        iVar4 = *(int *)(param_1 + 0x4c);
        iVar7 = *(int *)(param_1 + 0x38);
        *(char **)(param_1 + 0x48) = pcVar5;
        if ((char *)(iVar4 + iVar7) < pcVar5) {
          *pcVar5 = '\n';
          pcVar5[1] = '\0';
          FUN_002f88b8(param_1,*(undefined4 *)(param_1 + 0x4c));
          iVar4 = *(int *)(param_1 + 0x4c);
          iVar7 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x48) = iVar4;
        }
        iVar6 = *(int *)(param_1 + 0x28);
        if (iVar6 != iVar7) {
          if (iVar7 < iVar6) {
            memset((void *)(iVar4 + iVar7),0x20,iVar6 - iVar7);
            iVar4 = *(int *)(param_1 + 0x4c);
          }
          *(int *)(param_1 + 0x38) = iVar6;
          iVar7 = iVar6;
        }
        pcVar3 = (char *)(iVar7 + iVar4);
        *(char **)(param_1 + 0x48) = pcVar3;
        param_2 = __s;
      } while (__s != (char *)0x0);
      builtin_strncpy(pcVar3,"-->",4);
      *(char **)(param_1 + 0x48) = pcVar3 + 3;
      FUN_002f8acc(param_1);
      return;
    }
  }
  pcVar5 = *(char **)(param_1 + 0x50);
  pcVar1 = pcVar3;
LAB_002fa44a:
  if (pcVar5 <= pcVar1 + sVar2 + 9) {
    pcVar1 = (char *)FUN_002f8390(param_1,pcVar1);
  }
  sprintf(pcVar1,"<!-- %s -->",param_2);
  sVar2 = strlen(pcVar1);
  *(char **)(param_1 + 0x48) = pcVar1 + sVar2;
  FUN_002f8acc(param_1);
  return;
}

