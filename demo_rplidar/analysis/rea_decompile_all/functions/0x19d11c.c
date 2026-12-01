// rea decompile_all
// name: FUN_0019d11c
// address: 0x19d11c
// body: available
// range: 0x19d11c-0x19d2b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0019d11c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *__s;
  int iVar4;
  int iVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004d1244);
  iVar4 = *(int *)(&DAT_004cfde8 + DAT_004d1240 * 0x208);
  if (iVar4 - 3U < 2) {
    iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_004d1244);
    iVar5 = DAT_004d1240 << 6;
    iVar1 = DAT_004d1240;
    if (DAT_004d126c == 0) goto LAB_0019d286;
LAB_0019d256:
    if (*(int *)(&DAT_004cfde8 + (iVar5 + iVar1) * 8) == 0) goto LAB_0019d1f6;
  }
  else {
    *(undefined4 *)(&DAT_004cfde8 + DAT_004d1240 * 0x208) = 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004d1244);
    iVar1 = DAT_004d1240;
    if (iVar4 == 0) {
      iVar5 = DAT_004d1240 * 0x40;
      memset((void *)(DAT_004d1240 * 0x208 + 0x4cfdf0),0,0x200);
      DAT_004d1238 = 0;
    }
    else {
      iVar5 = DAT_004d1240 << 6;
      uVar2 = DAT_004d1238 + 6;
      if (-1 < (int)(DAT_004d1238 + 3)) {
        uVar2 = DAT_004d1238 + 3;
      }
      DAT_004d1238 = uVar2 & 0xfffffffc;
    }
    if (param_1 + DAT_004d1238 < 0x201) {
      return (void *)(DAT_004d1238 + (iVar5 + iVar1) * 8 + 0x4cfdf0);
    }
    iVar4 = (iVar1 + 1) * 0x66666667;
    *(undefined4 *)(&DAT_004cfde8 + (iVar1 + iVar5) * 8) = 3;
    DAT_004d1240 = (iVar1 + 1) % 10;
    iVar5 = DAT_004d1240 * 0x40;
    iVar3 = DAT_004d1240 * 0x208;
    iVar1 = *(int *)(&DAT_004cfde8 + iVar3);
    if (iVar1 == 0) {
      *(undefined4 *)(&DAT_004cfde8 + iVar3) = 1;
      DAT_004d1238 = iVar1;
      memset((void *)(iVar3 + 0x4cfdf0),0,0x200);
      return (void *)(iVar3 + 0x4cfdf0);
    }
    if (DAT_004d126c == 0) {
LAB_0019d286:
      iVar1 = DAT_004d1240;
      iVar4 = sem_init((sem_t *)&DAT_004d125c,0,0);
      goto LAB_0019d256;
    }
  }
  do {
    DAT_004d126c = 1;
    FUN_000e030c(iVar4);
    iVar4 = sem_wait((sem_t *)&DAT_004d125c);
    iVar5 = DAT_004d1240 * 0x40;
    iVar1 = DAT_004d1240;
  } while (*(int *)(&DAT_004cfde8 + DAT_004d1240 * 0x208) != 0);
LAB_0019d1f6:
  iVar4 = (iVar1 + iVar5) * 8;
  __s = (void *)(iVar4 + 0x4cfdf0);
  *(undefined4 *)(&DAT_004cfde8 + iVar4) = 1;
  DAT_004d126c = 2;
  DAT_004d1238 = 0;
  memset(__s,0,0x200);
  return __s;
}

