// rea decompile_all
// name: FUN_003aeca4
// address: 0x3aeca4
// body: available
// range: 0x3aeca4-0x3aee3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003aeca4(uint *param_1,void *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  uint extraout_r3;
  uint __n;
  void *__buf;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  
  if (param_1 == (uint *)0x0) {
    return -1;
  }
  if ((param_1[3] != 0x1c4f) || (param_1[0x13] != 0 && param_1[0x13] != 0xfffffffb)) {
    return -1;
  }
  uVar6 = 0;
  if ((int)param_3 < 0) {
    FUN_003ae464(param_1,0xfffffffd,"requested length does not fit in int",0,param_4);
    return -1;
  }
  if (param_3 == 0) {
    return 0;
  }
  if (param_1[0x12] == 0) {
    __n = *param_1;
  }
  else {
    param_1[0x12] = 0;
    __n = *param_1;
    uVar1 = param_1[0x11];
    while (uVar1 != 0) {
      while (__n == 0) {
        if ((param_1[0xd] != 0) && (param_1[0x16] == 0)) goto LAB_003aece0;
        iVar7 = FUN_003aec04(param_1);
        if (iVar7 == -1) {
          return -1;
        }
        uVar6 = extraout_r3;
        __n = *param_1;
      }
      uVar8 = uVar1 - __n;
      if ((int)uVar1 >= (int)__n) {
        uVar8 = __n;
      }
      bVar9 = (int)uVar8 < 0;
      bVar10 = (int)uVar1 < (int)__n && SBORROW4(uVar1,__n);
      if (bVar9 != bVar10) {
        uVar6 = 0;
        __n = __n - uVar1;
      }
      uVar8 = uVar1;
      if (bVar9 != bVar10) {
        uVar8 = uVar6;
      }
      if (bVar9 == bVar10) {
        uVar8 = uVar8 - __n;
        uVar1 = __n;
      }
      if (bVar9 == bVar10) {
        __n = 0;
      }
      uVar6 = param_1[2] + uVar1;
      *param_1 = __n;
      param_1[1] = param_1[1] + uVar1;
      param_1[2] = uVar6;
      uVar1 = uVar8;
    }
  }
LAB_003aece0:
  iVar7 = 0;
  do {
    if (__n == 0) {
      if ((param_1[0xd] != 0) && (param_1[0x16] == 0)) {
        param_1[0xe] = 1;
        return iVar7;
      }
      if ((param_1[0xb] != 0) && (param_1[6] << 1 <= param_3)) {
        if (param_1[0xb] == 1) {
          do {
            __buf = (void *)((int)param_2 + __n);
            uVar6 = param_3 - __n;
            sVar3 = read(param_1[4],__buf,uVar6);
            if (sVar3 < 1) {
              if (sVar3 != 0) {
                piVar4 = __errno_location();
                pcVar5 = strerror(*piVar4);
                FUN_003ae464(param_1,0xffffffff,pcVar5);
                return -1;
              }
              param_1[0xd] = 1;
              goto LAB_003aed1e;
            }
            __n = __n + sVar3;
          } while (__n < param_3);
        }
        else {
          param_1[0x19] = param_3;
          param_1[0x18] = (uint)param_2;
          iVar2 = FUN_003aeabc(param_1);
          if (iVar2 == -1) {
            return -1;
          }
          __n = *param_1;
          *param_1 = 0;
        }
        uVar6 = param_3 - __n;
        __buf = (void *)((int)param_2 + __n);
LAB_003aed1e:
        param_1[2] = __n + param_1[2];
        param_3 = uVar6;
        param_2 = __buf;
        goto joined_r0x003aed58;
      }
      iVar2 = FUN_003aec04(param_1);
      if (iVar2 == -1) {
        return -1;
      }
    }
    else {
      if (param_3 <= __n) {
        __n = param_3;
      }
      memcpy(param_2,(void *)param_1[1],__n);
      *param_1 = *param_1 - __n;
      param_1[1] = param_1[1] + __n;
      param_1[2] = __n + param_1[2];
      param_3 = param_3 - __n;
      param_2 = (void *)((int)param_2 + __n);
joined_r0x003aed58:
      iVar7 = iVar7 + __n;
      if (param_3 == 0) {
        return iVar7;
      }
    }
    __n = *param_1;
  } while( true );
}

