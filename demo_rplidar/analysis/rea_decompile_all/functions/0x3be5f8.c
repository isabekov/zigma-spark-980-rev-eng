// rea decompile_all
// name: FUN_003be5f8
// address: 0x3be5f8
// body: available
// range: 0x3be5f8-0x3be6e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003be5f8(int *param_1,code *param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_28;
  int local_24;
  
  if (param_1[1] == 0) {
    if (param_1[7] != 0) {
LAB_003be678:
      (*param_2)(param_3,"failed to read executable information",0xffffffff);
      return 0;
    }
  }
  else {
    DataMemoryBarrier(0x1b);
    if (param_1[7] != 0) goto LAB_003be678;
    if (param_1[1] != 0) {
      iVar4 = param_1[3];
      DataMemoryBarrier(0x1b);
      goto joined_r0x003be636;
    }
  }
  iVar4 = param_1[3];
joined_r0x003be636:
  uVar3 = 1;
  if (iVar4 == 0) {
    iVar4 = 0;
    local_28 = 0;
    do {
      if (iVar4 == 2) {
        pcVar1 = "/proc/self/exe";
LAB_003be68e:
        iVar2 = FUN_003c19ac(pcVar1,param_2,param_3,&local_24);
        if (-1 < iVar2) {
          iVar4 = FUN_003befa4(param_1,iVar2,param_2,param_3,&local_28);
          if (iVar4 != 0) {
            if (param_1[1] == 0) {
              param_1[3] = local_28;
              return 1;
            }
            DataMemoryBarrier(0x1b);
            param_1[3] = local_28;
            return 1;
          }
          goto LAB_003be66c;
        }
        if (local_24 == 0) goto LAB_003be66c;
      }
      else {
        if (iVar4 == 3) {
          pcVar1 = "/proc/curproc/file";
          goto LAB_003be68e;
        }
        if ((iVar4 != 1) && (pcVar1 = (char *)*param_1, pcVar1 != (char *)0x0)) goto LAB_003be68e;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 4);
    if (*param_1 == 0) {
      (*param_2)(param_3,"libbacktrace could not find executable to open",0);
    }
    else {
      (*param_2)(param_3,*param_1,2);
    }
LAB_003be66c:
    if (param_1[1] == 0) {
      param_1[7] = 1;
      uVar3 = 0;
    }
    else {
      DataMemoryBarrier(0x1b);
      uVar3 = 0;
      param_1[7] = 1;
    }
  }
  return uVar3;
}

