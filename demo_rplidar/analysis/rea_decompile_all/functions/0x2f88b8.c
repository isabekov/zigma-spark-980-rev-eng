// rea decompile_all
// name: FUN_002f88b8
// address: 0x2f88b8
// body: available
// range: 0x2f88b8-0x2f8a87 inclusive
// range: 0x2f8abc-0x2f8abf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2f8abc to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f88b8(int param_1,char *param_2)

{
  size_t sVar1;
  void *pvVar2;
  int *__src;
  uint uVar3;
  uint __n;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  int *__dest;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  piVar6 = *(int **)(param_1 + 0x10c);
  if (piVar6 == (int *)0x0) {
    if (*(FILE **)(param_1 + 0x40) == (FILE *)0x0) {
      if (*(int *)(param_1 + 0x44) == 0) {
        FUN_002f8620(local_dc,"The storage is not opened");
        FUN_002f8620(local_c4,"icvPuts");
        FUN_002f8620(local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                    );
        FUN_002bfcc8(auStack_94,0xfffffffe,local_dc,local_c4,local_ac,0x11e);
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
      else {
        FUN_003af660();
      }
    }
    else {
      fputs(param_2,*(FILE **)(param_1 + 0x40));
    }
  }
  else {
    sVar1 = strlen(param_2);
    if (0 < (int)sVar1) {
      pcVar4 = (char *)piVar6[6];
      pcVar7 = param_2 + sVar1;
      do {
        if (pcVar4 == (char *)(piVar6[8] + -1)) {
          uVar3 = piVar6[1];
          piVar8 = (int *)piVar6[9];
          if (uVar3 - ((int)piVar8 - *piVar6 >> 2) < 2) {
            __src = (int *)piVar6[5];
            iVar5 = (int)piVar8 - (int)__src >> 2;
            iVar9 = iVar5 + 2;
            if ((uint)(iVar9 * 2) < uVar3) {
              __dest = (int *)(*piVar6 + (uVar3 - iVar9 >> 1) * 4);
              if (__dest < __src) {
                uVar3 = (int)piVar8 + (4 - (int)__src);
                if (uVar3 >> 2 != 0) {
                  memmove(__dest,__src,uVar3);
                }
              }
              else {
                uVar3 = (int)piVar8 + (4 - (int)__src);
                if (uVar3 >> 2 != 0) {
                  memmove((void *)((int)__dest + ((iVar5 + 1) * 4 - uVar3)),__src,uVar3);
                }
              }
            }
            else {
              if (uVar3 == 0) {
                uVar3 = 3;
              }
              else {
                uVar3 = uVar3 * 2 + 2;
                if (0x3fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
              }
              pvVar2 = operator_new(uVar3 << 2);
              __dest = (int *)((int)pvVar2 + (uVar3 - iVar9 >> 1) * 4);
              __n = (piVar6[9] + 4) - piVar6[5];
              if (__n >> 2 != 0) {
                memmove(__dest,(void *)piVar6[5],__n);
              }
              operator_delete((void *)*piVar6);
              *piVar6 = (int)pvVar2;
              piVar6[1] = uVar3;
            }
            iVar9 = *__dest;
            piVar8 = __dest + iVar5;
            piVar6[5] = (int)__dest;
            piVar6[3] = iVar9;
            piVar6[4] = iVar9 + 0x200;
            iVar5 = __dest[iVar5];
            piVar6[9] = (int)piVar8;
            piVar6[7] = iVar5;
            piVar6[8] = iVar5 + 0x200;
          }
          pvVar2 = operator_new(0x200);
          piVar8[1] = (int)pvVar2;
          if ((char *)piVar6[6] != (char *)0x0) {
            *(char *)piVar6[6] = *param_2;
          }
          pcVar4 = *(char **)(piVar6[9] + 4);
          piVar6[9] = piVar6[9] + 4;
          piVar6[7] = (int)pcVar4;
          piVar6[6] = (int)pcVar4;
          piVar6[8] = (int)(pcVar4 + 0x200);
        }
        else {
          iVar5 = 0;
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = *param_2;
            iVar5 = piVar6[6];
          }
          pcVar4 = (char *)(iVar5 + 1);
          piVar6[6] = (int)pcVar4;
        }
        param_2 = param_2 + 1;
      } while (param_2 != pcVar7);
    }
  }
  return;
}

