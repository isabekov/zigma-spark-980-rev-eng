// rea decompile_all
// name: FUN_003ae340
// address: 0x3ae340
// body: available
// range: 0x3ae340-0x3ae359 inclusive
// range: 0x3af104-0x3af165 inclusive
// range: 0x3afa74-0x3afbb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003ae340(void *param_1)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  size_t __n;
  int iVar9;
  int iVar10;
  
  if (param_1 == (void *)0x0) {
    return -2;
  }
  if (*(int *)((int)param_1 + 0xc) == 0x1c4f) {
    if ((param_1 == (void *)0x0) || (*(int *)((int)param_1 + 0xc) != 0x1c4f)) {
      return -2;
    }
    if (*(int *)((int)param_1 + 0x18) != 0) {
      FUN_003b175c((int)param_1 + 0x54);
      free(*(void **)((int)param_1 + 0x24));
      free(*(void **)((int)param_1 + 0x20));
    }
    iVar10 = *(int *)((int)param_1 + 0x4c);
    if (iVar10 != -5) {
      iVar10 = 0;
    }
    FUN_003ae464(param_1,0);
    free(*(void **)((int)param_1 + 0x14));
    iVar9 = close(*(int *)((int)param_1 + 0x10));
    free(param_1);
    if (iVar9 != 0) {
      iVar10 = -1;
    }
    return iVar10;
  }
  if ((param_1 == (void *)0x0) || (*(int *)((int)param_1 + 0xc) != 0x79b1)) {
    return -2;
  }
  if (*(int *)((int)param_1 + 0x48) == 0) {
LAB_003afa90:
    iVar10 = 0;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x48) = 0;
    iVar10 = FUN_003af304(param_1,*(undefined4 *)((int)param_1 + 0x44),0x79b1,0,0x1c4f);
    if (iVar10 != -1) goto LAB_003afa90;
    iVar10 = *(int *)((int)param_1 + 0x4c);
  }
  iVar9 = (int)param_1 + 0x54;
  if (*(int *)((int)param_1 + 0x18) == 0) {
    iVar2 = FUN_003af168(param_1);
    if (iVar2 != -1) {
      iVar2 = *(int *)((int)param_1 + 0x28);
      goto joined_r0x003afb54;
    }
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0x28);
joined_r0x003afb54:
    if (iVar2 == 0) {
      iVar2 = 0;
      iVar7 = *(int *)((int)param_1 + 100);
      do {
        if (iVar2 == 1 || iVar7 == 0) {
          __n = *(int *)((int)param_1 + 0x60) - (int)*(void **)((int)param_1 + 4);
          if (__n == 0) {
            if (iVar7 == 0) goto LAB_003afb3c;
LAB_003aface:
            uVar8 = *(undefined4 *)((int)param_1 + 0x60);
          }
          else {
            sVar3 = write(*(int *)((int)param_1 + 0x10),*(void **)((int)param_1 + 4),__n);
            if (((int)sVar3 < 0) || (__n != sVar3)) goto LAB_003afb8a;
            iVar7 = *(int *)((int)param_1 + 100);
            if (iVar7 != 0) goto LAB_003aface;
LAB_003afb3c:
            iVar7 = *(int *)((int)param_1 + 0x18);
            uVar8 = *(undefined4 *)((int)param_1 + 0x24);
            *(int *)((int)param_1 + 100) = iVar7;
            *(undefined4 *)((int)param_1 + 0x60) = uVar8;
          }
          *(undefined4 *)((int)param_1 + 4) = uVar8;
          iVar2 = FUN_003acedc(iVar9,4);
          iVar1 = iVar7;
        }
        else {
          iVar2 = FUN_003acedc(iVar9,4);
          iVar1 = iVar7;
        }
        if (iVar2 == -2) {
          FUN_003ae464(param_1,0xfffffffe,"internal error: deflate stream corrupt");
          goto LAB_003afaec;
        }
        iVar7 = *(int *)((int)param_1 + 100);
      } while (iVar1 != iVar7);
      FUN_003acce8(iVar9);
      goto LAB_003afaee;
    }
    sVar4 = write(*(int *)((int)param_1 + 0x10),*(void **)((int)param_1 + 0x54),
                  *(size_t *)((int)param_1 + 0x58));
    if ((-1 < sVar4) && (*(int *)((int)param_1 + 0x58) == sVar4)) {
      *(undefined4 *)((int)param_1 + 0x58) = 0;
      goto LAB_003afaee;
    }
LAB_003afb8a:
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    FUN_003ae464(param_1,0xffffffff,pcVar6);
  }
LAB_003afaec:
  iVar10 = *(int *)((int)param_1 + 0x4c);
LAB_003afaee:
  if (*(int *)((int)param_1 + 0x18) != 0) {
    if (*(int *)((int)param_1 + 0x28) == 0) {
      FUN_003adf34(iVar9);
      free(*(void **)((int)param_1 + 0x24));
    }
    free(*(void **)((int)param_1 + 0x20));
  }
  FUN_003ae464(param_1,0);
  free(*(void **)((int)param_1 + 0x14));
  iVar9 = close(*(int *)((int)param_1 + 0x10));
  if (iVar9 == -1) {
    iVar10 = -1;
  }
  free(param_1);
  return iVar10;
}

