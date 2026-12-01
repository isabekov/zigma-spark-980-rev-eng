// rea decompile_all
// name: FUN_003af43c
// address: 0x3af43c
// body: available
// range: 0x3af43c-0x3af5d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003af43c(int param_1,void *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  size_t sVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  size_t __n;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0xc) == 0x79b1)) && (*(int *)(param_1 + 0x4c) == 0)) {
    if ((int)param_3 < 0) {
      FUN_003ae464(param_1,0xfffffffd,"requested length does not fit in int",0,param_4);
      return 0;
    }
    if ((param_3 != 0) && ((*(int *)(param_1 + 0x18) != 0 || (iVar1 = FUN_003af168(), iVar1 != -1)))
       ) {
      if (*(int *)(param_1 + 0x48) != 0) {
        *(undefined4 *)(param_1 + 0x48) = 0;
        iVar1 = FUN_003af304(param_1,*(undefined4 *)(param_1 + 0x44));
        if (iVar1 == -1) {
          return 0;
        }
      }
      uVar9 = *(uint *)(param_1 + 0x18);
      if (param_3 < uVar9) {
        iVar6 = *(int *)(param_1 + 0x58);
        iVar7 = *(int *)(param_1 + 0x20);
        iVar1 = iVar7;
        uVar10 = param_3;
        if (iVar6 == 0) goto LAB_003af4fe;
LAB_003af492:
        iVar1 = *(int *)(param_1 + 0x54);
        do {
          uVar9 = uVar9 - ((iVar1 + iVar6) - iVar7);
          if (uVar10 <= uVar9) {
            uVar9 = uVar10;
          }
          memcpy((void *)(iVar1 + iVar6),param_2,uVar9);
          uVar10 = uVar10 - uVar9;
          *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + uVar9;
          *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar9;
          if (uVar10 == 0) {
            return param_3;
          }
          if ((*(int *)(param_1 + 0x18) == 0) && (iVar1 = FUN_003af168(param_1), iVar1 == -1)) {
            return 0;
          }
          if (*(int *)(param_1 + 0x28) == 0) {
            iVar1 = *(int *)(param_1 + 100);
            do {
              if (iVar1 == 0) {
                __n = *(int *)(param_1 + 0x60) - (int)*(void **)(param_1 + 4);
                if (__n == 0) {
LAB_003af4d2:
                  iVar7 = *(int *)(param_1 + 0x18);
                  uVar8 = *(undefined4 *)(param_1 + 0x24);
                  *(int *)(param_1 + 100) = iVar7;
                  *(undefined4 *)(param_1 + 0x60) = uVar8;
                }
                else {
                  sVar2 = write(*(int *)(param_1 + 0x10),*(void **)(param_1 + 4),__n);
                  if (((int)sVar2 < 0) || (__n != sVar2)) goto LAB_003af5ba;
                  iVar7 = *(int *)(param_1 + 100);
                  if (iVar7 == 0) goto LAB_003af4d2;
                  uVar8 = *(undefined4 *)(param_1 + 0x60);
                }
                *(undefined4 *)(param_1 + 4) = uVar8;
              }
              else {
                iVar7 = iVar1;
              }
              iVar1 = FUN_003acedc(param_1 + 0x54,0);
              if (iVar1 == -2) {
                FUN_003ae464(param_1,0xfffffffe,"internal error: deflate stream corrupt");
                return 0;
              }
              iVar1 = *(int *)(param_1 + 100);
            } while (iVar1 != iVar7);
            iVar6 = *(int *)(param_1 + 0x58);
          }
          else {
            sVar3 = write(*(int *)(param_1 + 0x10),*(void **)(param_1 + 0x54),
                          *(size_t *)(param_1 + 0x58));
            if ((sVar3 < 0) || (*(int *)(param_1 + 0x58) != sVar3)) {
LAB_003af5ba:
              piVar4 = __errno_location();
              pcVar5 = strerror(*piVar4);
              FUN_003ae464(param_1,0xffffffff,pcVar5);
              return 0;
            }
            *(undefined4 *)(param_1 + 0x58) = 0;
            iVar6 = 0;
          }
          param_2 = (void *)((int)param_2 + uVar9);
          iVar7 = *(int *)(param_1 + 0x20);
          uVar9 = *(uint *)(param_1 + 0x18);
          iVar1 = iVar7;
          if (iVar6 != 0) goto LAB_003af492;
LAB_003af4fe:
          *(int *)(param_1 + 0x54) = iVar1;
          iVar7 = iVar1;
        } while( true );
      }
      if ((*(int *)(param_1 + 0x58) == 0) || (iVar1 = FUN_003af23c(param_1), iVar1 != -1)) {
        *(uint *)(param_1 + 0x58) = param_3;
        *(void **)(param_1 + 0x54) = param_2;
        *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3;
        iVar1 = FUN_003af23c(param_1);
        if (iVar1 != -1) {
          return param_3;
        }
      }
    }
  }
  return 0;
}

