// rea decompile_all
// name: FUN_003af690
// address: 0x3af690
// body: available
// range: 0x3af690-0x3af7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_003af690(int param_1,char *param_2,__gnuc_va_list param_3)

{
  size_t sVar1;
  ssize_t sVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  size_t sVar7;
  int iVar8;
  size_t __maxlen;
  bool bVar9;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (((*(int *)(param_1 + 0xc) == 0x79b1) && (*(int *)(param_1 + 0x4c) == 0)) &&
     ((*(int *)(param_1 + 0x18) != 0 || (iVar5 = FUN_003af168(), iVar5 != -1)))) {
    if (*(int *)(param_1 + 0x48) != 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      iVar5 = FUN_003af304(param_1,*(undefined4 *)(param_1 + 0x44));
      if (iVar5 == -1) {
        return 0;
      }
    }
    if (*(int *)(param_1 + 0x58) != 0) {
      if ((*(int *)(param_1 + 0x18) == 0) && (iVar5 = FUN_003af168(param_1), iVar5 == -1)) {
        return 0;
      }
      if (*(int *)(param_1 + 0x28) == 0) {
        iVar5 = *(int *)(param_1 + 100);
        do {
          if (iVar5 == 0) {
            sVar7 = *(int *)(param_1 + 0x60) - (int)*(void **)(param_1 + 4);
            if (sVar7 == 0) {
LAB_003af6e6:
              iVar8 = *(int *)(param_1 + 0x18);
              uVar6 = *(undefined4 *)(param_1 + 0x24);
              *(int *)(param_1 + 100) = iVar8;
              *(undefined4 *)(param_1 + 0x60) = uVar6;
            }
            else {
              sVar1 = write(*(int *)(param_1 + 0x10),*(void **)(param_1 + 4),sVar7);
              if (((int)sVar1 < 0) || (sVar7 != sVar1)) {
                piVar4 = __errno_location();
                iVar5 = *piVar4;
                goto LAB_003af7ac;
              }
              iVar8 = *(int *)(param_1 + 100);
              if (iVar8 == 0) goto LAB_003af6e6;
              uVar6 = *(undefined4 *)(param_1 + 0x60);
            }
            *(undefined4 *)(param_1 + 4) = uVar6;
          }
          else {
            iVar8 = iVar5;
          }
          iVar5 = FUN_003acedc(param_1 + 0x54,0);
          if (iVar5 == -2) {
            FUN_003ae464(param_1,0xfffffffe,"internal error: deflate stream corrupt");
            return 0;
          }
          iVar5 = *(int *)(param_1 + 100);
        } while (iVar5 != iVar8);
      }
      else {
        sVar2 = write(*(int *)(param_1 + 0x10),*(void **)(param_1 + 0x54),
                      *(size_t *)(param_1 + 0x58));
        if ((sVar2 < 0) || (*(int *)(param_1 + 0x58) != sVar2)) {
          piVar4 = __errno_location();
          iVar5 = *piVar4;
LAB_003af7ac:
          pcVar3 = strerror(iVar5);
          FUN_003ae464(param_1,0xffffffff,pcVar3);
          return 0;
        }
        *(undefined4 *)(param_1 + 0x58) = 0;
      }
    }
    __maxlen = *(size_t *)(param_1 + 0x18);
    *(undefined1 *)(*(int *)(param_1 + 0x20) + (__maxlen - 1)) = 0;
    sVar1 = vsnprintf(*(char **)(param_1 + 0x20),__maxlen,param_2,param_3);
    bVar9 = __maxlen == sVar1;
    sVar7 = __maxlen - sVar1;
    if ((int)__maxlen > (int)sVar1) {
      bVar9 = sVar1 == 0;
      sVar7 = sVar1;
    }
    if ((!bVar9 && (int)sVar7 < 0 == ((int)__maxlen <= (int)sVar1 && SBORROW4(__maxlen,sVar1))) &&
       (*(char *)(*(int *)(param_1 + 0x20) + (__maxlen - 1)) == '\0')) {
      *(size_t *)(param_1 + 0x58) = sVar1;
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x20);
      *(size_t *)(param_1 + 8) = *(int *)(param_1 + 8) + sVar1;
      return sVar1;
    }
  }
  return 0;
}

