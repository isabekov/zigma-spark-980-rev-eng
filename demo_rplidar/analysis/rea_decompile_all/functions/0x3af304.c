// rea decompile_all
// name: FUN_003af304
// address: 0x3af304
// body: available
// range: 0x3af304-0x3af437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003af304(int param_1,size_t param_2)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  size_t sVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  size_t __n;
  
  if ((*(int *)(param_1 + 0x58) != 0) && (iVar8 = FUN_003af23c(), iVar8 == -1)) {
    return 0xffffffff;
  }
  bVar1 = true;
  do {
    if (param_2 == 0) {
      return 0;
    }
    while( true ) {
      sVar7 = *(size_t *)(param_1 + 0x18);
      if ((int)sVar7 < 0 || (int)param_2 < (int)sVar7) {
        __n = param_2;
      }
      else {
        __n = sVar7;
      }
      if (bVar1) {
        memset(*(void **)(param_1 + 0x20),0,__n);
        sVar7 = *(size_t *)(param_1 + 0x18);
      }
      *(size_t *)(param_1 + 0x58) = __n;
      *(size_t *)(param_1 + 8) = *(int *)(param_1 + 8) + __n;
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x20);
      if ((sVar7 == 0) && (iVar8 = FUN_003af168(param_1), iVar8 == -1)) {
        return 0xffffffff;
      }
      if (*(int *)(param_1 + 0x28) != 0) break;
      iVar8 = *(int *)(param_1 + 100);
      do {
        if (iVar8 == 0) {
          sVar7 = *(int *)(param_1 + 0x60) - (int)*(void **)(param_1 + 4);
          if (sVar7 == 0) {
LAB_003af362:
            iVar10 = *(int *)(param_1 + 0x18);
            uVar9 = *(undefined4 *)(param_1 + 0x24);
            *(int *)(param_1 + 100) = iVar10;
            *(undefined4 *)(param_1 + 0x60) = uVar9;
          }
          else {
            sVar3 = write(*(int *)(param_1 + 0x10),*(void **)(param_1 + 4),sVar7);
            if (((int)sVar3 < 0) || (sVar7 != sVar3)) goto LAB_003af40e;
            iVar10 = *(int *)(param_1 + 100);
            if (iVar10 == 0) goto LAB_003af362;
            uVar9 = *(undefined4 *)(param_1 + 0x60);
          }
          *(undefined4 *)(param_1 + 4) = uVar9;
          iVar2 = FUN_003acedc(param_1 + 0x54,0);
        }
        else {
          iVar2 = FUN_003acedc(param_1 + 0x54,0);
          iVar10 = iVar8;
        }
        if (iVar2 == -2) {
          FUN_003ae464(param_1,0xfffffffe,"internal error: deflate stream corrupt");
          return 0xffffffff;
        }
        iVar8 = *(int *)(param_1 + 100);
      } while (iVar8 != iVar10);
      param_2 = param_2 - __n;
      bVar1 = false;
      if (param_2 == 0) {
        return 0;
      }
    }
    sVar4 = write(*(int *)(param_1 + 0x10),*(void **)(param_1 + 0x54),*(size_t *)(param_1 + 0x58));
    if ((sVar4 < 0) || (*(int *)(param_1 + 0x58) != sVar4)) {
LAB_003af40e:
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      FUN_003ae464(param_1,0xffffffff,pcVar6);
      return 0xffffffff;
    }
    param_2 = param_2 - __n;
    *(undefined4 *)(param_1 + 0x58) = 0;
    bVar1 = false;
  } while( true );
}

