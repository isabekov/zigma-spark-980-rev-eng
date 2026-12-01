// rea decompile_all
// name: FUN_0029c3c0
// address: 0x29c3c0
// body: available
// range: 0x29c3c0-0x29c4c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0029c3c0(uint *param_1,int *param_2)

{
  void *__dest;
  uint __n;
  uint uVar1;
  size_t __n_00;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  uint *local_a8;
  void *local_a4;
  undefined1 auStack_a0 [16];
  uint local_90;
  int local_8c;
  undefined1 auStack_80 [96];
  
  local_a8 = param_1;
  FUN_0028abf0(auStack_a0,&local_a8,&local_a4,1);
  if ((int)param_1[1] < 1) {
    __n_00 = 0;
  }
  else {
    __n_00 = *(int *)(param_1[0xb] + (param_1[1] + 0x3fffffff) * 4) * local_8c;
  }
  if ((((param_2[1] == 0 && *param_2 == 0) && (param_2[3] == 0 && param_2[2] == 0)) &&
      (param_2[5] == 0 && param_2[4] == 0)) && (param_2[7] == 0 && param_2[6] == 0)) {
    if (local_90 != 0) {
      uVar1 = 0;
      do {
        uVar1 = uVar1 + 1;
        memset(local_a4,0,__n_00);
        FUN_00282c00(auStack_a0);
      } while (uVar1 < local_90);
    }
  }
  else if (local_90 != 0) {
    FUN_00284da0(param_2,auStack_80,*param_1 & 0xfff,0xc);
    uVar1 = 0;
    uVar2 = 0x48442211U >> ((*param_1 & 7) << 2) & 0xf;
    uVar3 = uVar2 * 0xc;
    sVar4 = __n_00;
    if (__n_00 != 0) {
      do {
        __n = sVar4;
        if (uVar3 <= sVar4) {
          __n = uVar3;
        }
        sVar4 = sVar4 + uVar2 * -0xc;
        __dest = (void *)((int)local_a4 + uVar1);
        uVar1 = uVar1 + uVar3;
        memcpy(__dest,auStack_80,__n);
      } while (uVar1 < __n_00);
    }
    if (1 < local_90) {
      uVar1 = 1;
      do {
        uVar1 = uVar1 + 1;
        FUN_00282c00(auStack_a0);
        memcpy(local_a4,(void *)param_1[4],__n_00);
      } while (uVar1 < local_90);
      return param_1;
    }
  }
  return param_1;
}

