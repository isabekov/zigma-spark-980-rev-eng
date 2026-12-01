// rea decompile_all
// name: FUN_000e1774
// address: 0xe1774
// body: available
// range: 0xe1774-0xe1a41 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000e1774(int param_1,int *param_2,undefined4 *param_3)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  size_t __n;
  int iVar14;
  void *__src;
  int local_34;
  
  local_34 = *param_2;
  uVar13 = *(uint *)(local_34 + 0x18);
  if (uVar13 != 0) {
    uVar10 = 0;
    iVar9 = *(int *)(local_34 + 0x1c) + 0x38;
    do {
      while( true ) {
        iVar11 = iVar9 + -0x38;
        HintPreloadData(iVar9);
        if (*(uint *)(iVar9 + -0x30) == 2) break;
        if ((*(uint *)(iVar9 + -0x30) & 0xfffffffd) == 1) {
          iVar7 = *(int *)(iVar9 + -0x28);
          if (*(int *)(iVar9 + -0x18) << 0x1d < 0) {
            if (*(int *)((int)param_2 + iVar7) != 0) goto LAB_000e17b8;
            iVar12 = *(int *)(param_1 + iVar7);
            uVar2 = *(uint *)(local_34 + 0x24);
            iVar11 = *(int *)(local_34 + 0x28);
            if (uVar2 == 0) {
              return 0;
            }
            iVar14 = 0;
            while (1 < uVar2) {
              iVar5 = (uVar2 >> 1) + iVar14;
              iVar8 = *(int *)(iVar11 + iVar5 * 8);
              uVar3 = uVar2 >> 1;
              if (iVar12 < iVar8) {
                while( true ) {
                  iVar5 = (uVar3 >> 1) + iVar14;
                  if (uVar3 == 1) goto LAB_000e18da;
                  iVar8 = *(int *)(iVar11 + iVar5 * 8);
                  uVar2 = uVar3;
                  if (iVar8 <= iVar12) break;
                  uVar3 = uVar3 >> 1;
                }
              }
              iVar6 = iVar5 + 1;
              iVar5 = *(int *)(iVar11 + iVar5 * 8 + 4);
              if (iVar12 < (*(int *)(iVar11 + iVar6 * 8 + 4) - iVar5) + iVar8) {
                iVar5 = (iVar12 - iVar8) + iVar5;
                goto LAB_000e18fe;
              }
              uVar2 = (uVar2 + iVar14) - iVar6;
              iVar14 = iVar6;
            }
            if (uVar2 == 0) {
              return 0;
            }
LAB_000e18da:
            iVar8 = iVar11 + iVar14 * 8;
            iVar11 = *(int *)(iVar11 + iVar14 * 8);
            iVar5 = *(int *)(iVar8 + 4);
            if (iVar12 < iVar11) {
              return 0;
            }
            if ((*(int *)(iVar8 + 0xc) - iVar5) + iVar11 <= iVar12) {
              return 0;
            }
            iVar5 = (iVar12 - iVar11) + iVar5;
LAB_000e18fe:
            if (iVar5 < 0) {
              return 0;
            }
            iVar11 = *(int *)(local_34 + 0x1c) + iVar5 * 0x30;
          }
          uVar2 = *(uint *)(iVar11 + 0xc);
          iVar14 = *(int *)(iVar11 + 0x14);
          iVar12 = *(int *)(iVar11 + 0x1c);
          __src = (void *)(param_1 + iVar14);
          pvVar1 = (void *)((int)param_2 + iVar14);
          if (uVar2 == 0xf) {
            if (*(int *)((int)__src + 4) != 0) {
              if (iVar12 == 0) {
                if (*(int *)((int)pvVar1 + 4) == 0) goto LAB_000e19cc;
              }
              else if ((*(int *)((int)__src + 4) != *(int *)(iVar12 + 4)) &&
                      ((*(int *)((int)pvVar1 + 4) == 0 ||
                       (*(int *)(iVar12 + 4) == *(int *)((int)pvVar1 + 4))))) {
LAB_000e19cc:
                __n = (&DAT_003d8550)[uVar2];
                goto LAB_000e194c;
              }
            }
          }
          else if (uVar2 == 0x10) {
            if (*(int *)(param_1 + iVar14) != 0) {
              if (*(int *)((int)param_2 + iVar14) == 0) goto LAB_000e19cc;
              iVar11 = FUN_000e1774(*(int *)(param_1 + iVar14),*(int *)((int)param_2 + iVar14),
                                    param_3);
              if (iVar11 == 0) {
                return 0;
              }
LAB_000e1996:
              local_34 = *param_2;
              uVar13 = *(uint *)(local_34 + 0x18);
            }
          }
          else if (uVar2 == 0xe) {
            if (*(int *)((int)param_2 + iVar14) == iVar12 && *(int *)(param_1 + iVar14) != iVar12)
            goto LAB_000e19cc;
          }
          else if ((*(int *)(param_1 + iVar7) != 0) && (*(int *)((int)param_2 + iVar7) == 0)) {
            if (uVar2 < 0x11) goto LAB_000e19cc;
            __n = 0;
LAB_000e194c:
            memcpy(pvVar1,__src,__n);
            memset(__src,0,__n);
            if (*(int *)(iVar11 + 0x10) == 0) goto LAB_000e1996;
            local_34 = *param_2;
            *(undefined4 *)((int)param_2 + iVar7) = *(undefined4 *)(param_1 + iVar7);
            *(undefined4 *)(param_1 + iVar7) = 0;
            uVar13 = *(uint *)(local_34 + 0x18);
          }
        }
LAB_000e17b8:
        uVar10 = uVar10 + 1;
        iVar9 = iVar9 + 0x30;
        if (uVar13 <= uVar10) {
          return 1;
        }
      }
      iVar7 = *(int *)(iVar9 + -0x28);
      iVar11 = *(int *)(param_1 + iVar7);
      if (iVar11 == 0) goto LAB_000e17b8;
      HintPreloadData(iVar9 + 0xc);
      iVar12 = *(int *)(iVar9 + -0x24);
      if (*(int *)((int)param_2 + iVar7) == 0) {
        uVar4 = *(undefined4 *)(param_1 + iVar12);
        *(int *)((int)param_2 + iVar7) = iVar11;
        *(undefined4 *)((int)param_2 + iVar12) = uVar4;
      }
      else {
        if (*(uint *)(iVar9 + -0x2c) < 0x11) {
          iVar14 = (&DAT_003d8550)[*(uint *)(iVar9 + -0x2c)];
          iVar11 = iVar14 * (iVar11 + *(int *)((int)param_2 + iVar7));
        }
        else {
          iVar11 = 0;
          iVar14 = iVar11;
        }
        pvVar1 = (void *)(*(code *)*param_3)(param_3[2],iVar11);
        if (pvVar1 == (void *)0x0) {
          return 0;
        }
        memcpy(pvVar1,*(void **)(param_1 + iVar12),*(int *)(param_1 + iVar7) * iVar14);
        memcpy((void *)(*(int *)(param_1 + iVar7) * iVar14 + (int)pvVar1),
               *(void **)((int)param_2 + iVar12),*(int *)((int)param_2 + iVar7) * iVar14);
        if (*(int *)((int)param_2 + iVar12) != 0) {
          (*(code *)param_3[1])(param_3[2]);
        }
        if (*(int *)(param_1 + iVar12) != 0) {
          (*(code *)param_3[1])(param_3[2]);
        }
        iVar14 = *(int *)((int)param_2 + iVar7);
        iVar11 = *(int *)(param_1 + iVar7);
        local_34 = *param_2;
        *(void **)((int)param_2 + iVar12) = pvVar1;
        *(int *)((int)param_2 + iVar7) = iVar14 + iVar11;
      }
      uVar10 = uVar10 + 1;
      *(undefined4 *)(param_1 + iVar7) = 0;
      iVar9 = iVar9 + 0x30;
      *(undefined4 *)(param_1 + iVar12) = 0;
      uVar13 = *(uint *)(local_34 + 0x18);
    } while (uVar10 < uVar13);
  }
  return 1;
}

