// rea decompile_all
// name: FUN_0038dc38
// address: 0x38dc38
// body: available
// range: 0x38dc38-0x38dd07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038dc38(int *param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  int *piVar1;
  void *pvVar2;
  uint uVar3;
  void *__dest;
  int iVar4;
  size_t __n;
  uint __n_00;
  uint uVar5;
  
  if (param_3 == 0) {
    return;
  }
  pvVar2 = (void *)param_1[2];
  __dest = (void *)param_1[3];
LAB_0038dc50:
  __n = (int)pvVar2 - (int)__dest;
  if ((int)param_3 <= (int)pvVar2 - (int)__dest) {
    __n = param_3;
  }
  if ((int)__n < 1) goto LAB_0038dc8c;
  do {
    memcpy(__dest,param_2,__n);
    param_3 = param_3 - __n;
    param_2 = (void *)((int)param_2 + __n);
    __dest = (void *)(param_1[3] + __n);
    param_1[3] = (int)__dest;
    if (__dest == (void *)param_1[2]) goto LAB_0038dc90;
    while( true ) {
      if (param_3 == 0) {
        return;
      }
      __dest = (void *)param_1[3];
      pvVar2 = (void *)param_1[2];
      __n = (int)pvVar2 - (int)__dest;
      if ((int)param_3 <= (int)pvVar2 - (int)__dest) {
        __n = param_3;
      }
      if (0 < (int)__n) break;
LAB_0038dc8c:
      if (pvVar2 != __dest) goto LAB_0038dc50;
LAB_0038dc90:
      if (*(code **)(*param_1 + 0x14) == FUN_0038dbdc + 1) {
        pvVar2 = (void *)param_1[1];
        __n_00 = (int)__dest - (int)pvVar2;
        if (__n_00 != 0) {
          piVar1 = (int *)param_1[8];
          if (piVar1 == (int *)0x0) {
            fwrite(pvVar2,1,__n_00,(FILE *)param_1[6]);
          }
          else {
            iVar4 = *piVar1;
            uVar5 = piVar1[1] - iVar4;
            uVar3 = uVar5 + __n_00;
            if (uVar5 < uVar3) {
              FUN_0002fdbc(piVar1,__n_00,uVar3,iVar4,param_4);
              pvVar2 = (void *)param_1[1];
              iVar4 = *(int *)param_1[8];
            }
            else if (CARRY4(uVar5,__n_00)) {
              piVar1[1] = uVar3 + iVar4;
              pvVar2 = (void *)param_1[1];
            }
            memcpy((void *)(iVar4 + uVar5),pvVar2,__n_00);
          }
          param_1[5] = param_1[5] + __n_00;
          param_1[3] = param_1[1];
        }
      }
      else {
        (**(code **)(*param_1 + 0x14))(param_1);
      }
    }
  } while( true );
}

