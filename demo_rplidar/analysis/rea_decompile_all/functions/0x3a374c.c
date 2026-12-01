// rea decompile_all
// name: FUN_003a374c
// address: 0x3a374c
// body: available
// range: 0x3a374c-0x3a39a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003a374c(int param_1,int param_2,int param_3,int param_4)

{
  size_t sVar1;
  size_t __n;
  char *__s;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  size_t __n_00;
  int iVar7;
  int iVar8;
  size_t local_38;
  
  if (param_2 != 0 && param_1 != 0) {
    iVar3 = 0;
    if (param_3 != 0) {
      iVar3 = param_4;
    }
    if ((param_3 != 0 && param_4 != 0) && -1 < iVar3) {
      iVar3 = *(int *)(param_2 + 0x80);
      if (param_4 <= *(int *)(param_2 + 0x84) - iVar3) {
        iVar5 = *(int *)(param_2 + 0x88);
LAB_003a3784:
        iVar7 = 0;
        param_3 = param_3 + 0x20;
        do {
          HintPreloadData(param_3);
          if (*(char **)(param_3 + -0x1c) != (char *)0x0) {
            iVar8 = *(int *)(param_3 + -0x20);
            if (iVar8 + 1U < 4) {
              piVar6 = (int *)(iVar5 + iVar3 * 0x1c);
              sVar1 = strlen(*(char **)(param_3 + -0x1c));
              if (iVar8 < 1) {
                __s = *(char **)(param_3 + -0x18);
                if ((__s != (char *)0x0) && (*__s != '\0')) {
                  __n = 0;
                  local_38 = 0;
                  goto LAB_003a38f4;
                }
                *piVar6 = -1;
                __n = 0;
                local_38 = 0;
                __n_00 = 0;
              }
              else {
                __n = 0;
                if (*(char **)(param_3 + -0xc) != (char *)0x0) {
                  __n = strlen(*(char **)(param_3 + -0xc));
                }
                if (*(char **)(param_3 + -8) == (char *)0x0) {
                  local_38 = 0;
                }
                else {
                  local_38 = strlen(*(char **)(param_3 + -8));
                }
                __s = *(char **)(param_3 + -0x18);
                if ((__s == (char *)0x0) || (*__s == '\0')) {
                  __n_00 = 0;
                  *piVar6 = 1;
                }
                else {
LAB_003a38f4:
                  __n_00 = strlen(__s);
                  *piVar6 = iVar8;
                }
              }
              pvVar2 = (void *)FUN_00394d8c(param_1,sVar1 + 4 + __n_00 + __n + local_38);
              piVar6[1] = (int)pvVar2;
              if (pvVar2 == (void *)0x0) {
                FUN_00393f04(param_1,"text chunk: out of memory",1);
                return 1;
              }
              memcpy(pvVar2,*(void **)(param_3 + -0x1c),sVar1);
              *(undefined1 *)((int)pvVar2 + sVar1) = 0;
              if (*(int *)(param_3 + -0x20) < 1) {
                pvVar2 = (void *)(sVar1 + 1 + (int)pvVar2);
                piVar6[5] = 0;
                piVar6[6] = 0;
                piVar6[2] = (int)pvVar2;
              }
              else {
                pvVar2 = (void *)(sVar1 + 1 + (int)pvVar2);
                piVar6[5] = (int)pvVar2;
                memcpy(pvVar2,*(void **)(param_3 + -0xc),__n);
                *(undefined1 *)((int)pvVar2 + __n) = 0;
                pvVar2 = (void *)(piVar6[5] + __n + 1);
                piVar6[6] = (int)pvVar2;
                memcpy(pvVar2,*(void **)(param_3 + -8),local_38);
                *(undefined1 *)(piVar6[6] + local_38) = 0;
                pvVar2 = (void *)(piVar6[6] + local_38 + 1);
                piVar6[2] = (int)pvVar2;
              }
              if (__n_00 != 0) {
                memcpy(pvVar2,*(void **)(param_3 + -0x18),__n_00);
                pvVar2 = (void *)piVar6[2];
              }
              *(undefined1 *)((int)pvVar2 + __n_00) = 0;
              iVar3 = *(int *)(param_2 + 0x80);
              if (*piVar6 < 1) {
                sVar1 = 0;
              }
              else {
                sVar1 = __n_00;
                __n_00 = 0;
              }
              piVar6[3] = __n_00;
              piVar6[4] = sVar1;
              *(int *)(param_2 + 0x80) = iVar3 + 1;
            }
            else {
              FUN_00393f04(param_1,"text compression mode is out of range",1);
            }
          }
          if (param_4 <= iVar7 + 1) {
            return 0;
          }
          iVar7 = iVar7 + 1;
          param_3 = param_3 + 0x1c;
          iVar5 = *(int *)(param_2 + 0x88);
          iVar3 = *(int *)(param_2 + 0x80);
        } while( true );
      }
      uVar4 = 0x7fffffff;
      iVar5 = 0x7fffffff - iVar3;
      if (param_4 <= iVar5) {
        iVar7 = param_4 + iVar3;
        if (iVar7 < 0x7ffffff7) {
          uVar4 = iVar7 + 8U & 0xfffffff8;
        }
        if (iVar7 < 0x7ffffff7) {
          iVar5 = uVar4 - iVar3;
        }
        iVar5 = FUN_00394de8(param_1,*(undefined4 *)(param_2 + 0x88),iVar3,iVar5,0x1c);
        if (iVar5 != 0) {
          FUN_00394f0c(param_1,*(undefined4 *)(param_2 + 0x88));
          iVar3 = *(int *)(param_2 + 0x80);
          *(int *)(param_2 + 0x88) = iVar5;
          *(uint *)(param_2 + 0x84) = uVar4;
          *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 0x4000;
          goto LAB_003a3784;
        }
      }
      FUN_00393f04(param_1,"too many text chunks",1);
      return 1;
    }
  }
  return 0;
}

