// rea decompile_all
// name: FUN_000f7db0
// address: 0xf7db0
// body: available
// range: 0xf7db0-0xf7e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000f7db0(int *param_1,int param_2)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float local_30;
  float local_2c [2];
  float local_24;
  
  if (*(code **)(*param_1 + 0xc) == FUN_000f4da4 + 1) {
    iVar2 = 0;
    do {
      sVar1 = read(param_1[1],(void *)((int)local_2c + iVar2 + 8),4 - iVar2);
      iVar2 = iVar2 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
    } while (iVar2 < 4);
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_1,&local_24);
  }
  if (local_24 < 0.0) {
    fVar4 = -local_24;
  }
  else {
    fVar4 = local_24;
  }
  if (fVar4 < 1e-08) {
    local_30 = 1.0;
  }
  else {
    sincosf(local_24,local_2c,&local_30);
    local_24 = local_2c[0];
  }
  iVar2 = param_2 + 8;
  *(float *)(param_2 + 8) = local_30;
  *(float *)(param_2 + 0x10) = local_24;
  *(float *)(param_2 + 0xc) = -local_24;
  *(float *)(param_2 + 0x14) = local_30;
  do {
    if (*(code **)(*param_1 + 0xc) == FUN_000f4da4 + 1) {
      iVar3 = 0;
      do {
        sVar1 = read(param_1[1],(void *)(param_2 + iVar3),4 - iVar3);
        iVar3 = iVar3 + sVar1;
        if (sVar1 < 1) {
          *(undefined1 *)(param_1 + 2) = 0;
          break;
        }
      } while (iVar3 < 4);
    }
    else {
      (**(code **)(*param_1 + 0xc))(param_1,param_2);
    }
    param_2 = param_2 + 4;
    if (iVar2 == param_2) {
      return;
    }
  } while( true );
}

