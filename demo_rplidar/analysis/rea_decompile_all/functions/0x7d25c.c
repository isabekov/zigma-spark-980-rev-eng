// rea decompile_all
// name: FUN_0007d25c
// address: 0x7d25c
// body: available
// range: 0x7d25c-0x7d595 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0007d514) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0007d3e8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0007d25c(int param_1,int param_2,undefined4 param_3,float *param_4)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  uint uVar3;
  undefined8 in_d0;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  double local_b0;
  double local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined1 auStack_90 [48];
  float *local_60;
  float *local_5c;
  float local_58 [6];
  double local_40;
  
  iVar1 = FUN_000ee444();
  if (iVar1 != 0) {
    uVar2 = FUN_000ee444();
    FUN_000ee8a0(uVar2,param_2,param_3,param_4);
  }
  uVar2 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (param_2 == 2) {
    __mutex = (pthread_mutex_t *)(param_1 + 0x1154);
    local_60 = (float *)(param_1 + 0x1148);
    local_5c = local_60;
    FUN_000294b0(__mutex);
    *(float *)(param_1 + 0x113c) = param_4[3];
    *(float *)(param_1 + 0x1140) = param_4[4];
    *(float *)(param_1 + 0x1144) = param_4[5];
    *local_5c = param_4[6];
    *(float *)(param_1 + 0x114c) = param_4[7];
    *(float *)(param_1 + 0x1150) = param_4[8];
    pthread_mutex_unlock(__mutex);
    FUN_000294b0(__mutex);
    fVar5 = *(float *)(param_1 + 0x114c);
    fVar6 = *(float *)(param_1 + 0x1150);
    fVar4 = *local_5c;
    pthread_mutex_unlock(__mutex);
    FUN_0006bb3c(fVar4,uVar2,fVar6,param_1);
    FUN_00029504(fVar6);
    local_b0 = (double)fVar5;
    local_a8 = (double)-fVar4;
    local_40 = (double)(float)in_d0;
    local_a0 = 0;
    uStack_9c = 0;
    local_58[0] = 0.0;
    local_58[1] = 0.0;
    local_58[2] = 0.0;
    local_58[3] = 0.0;
    local_58[4] = 0.0;
    local_58[5] = 1.875;
    FUN_000357c8(auStack_90,local_58);
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_0048f074 << 0x1f)) &&
       (iVar1 = __cxa_guard_acquire(&DAT_0048f074), iVar1 != 0)) {
      FUN_001fc1c4(&DAT_0048f080);
      __cxa_guard_release(&DAT_0048f074);
      __aeabi_atexit(&DAT_0048f080,&DAT_001fc201,&DAT_004687e8);
    }
    FUN_001fc204(&DAT_0048f080,&local_b0);
    if (*(char *)(param_1 + 0x1e19) != '\0') {
      FUN_00063c1c(param_1);
    }
  }
  else if (param_2 == 3) {
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0x11b8));
    *(float *)(param_1 + 0x11a4) = *param_4;
    *(float *)(param_1 + 0x11a8) = param_4[1];
    uVar7 = FUN_0004be44();
    *(undefined8 *)(param_1 + 0x11b0) = uVar7;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x11b8));
  }
  else if (param_2 == 0xb) {
    local_58[0] = *param_4;
    if ((local_58[0] != *(float *)(param_1 + 0x1cb0)) &&
       (*(float *)(param_1 + 0x1cb0) = local_58[0], *(int *)(param_1 + 0x1cbc) != 0)) {
      (**(code **)(param_1 + 0x1cc0))(param_1 + 0x1cb4,local_58);
    }
  }
  else if (param_2 == 0xc) {
    iVar1 = FUN_000298bc();
    if (*(int *)(iVar1 + 4) == 3) {
      *(float *)(param_1 + 0x1130) = *param_4;
      *(float *)(param_1 + 0x1134) = param_4[1];
      *(float *)(param_1 + 0x1138) = param_4[2];
      fVar4 = param_4[3];
      *(undefined1 *)(param_1 + 0x112c) = 1;
      *(bool *)(param_1 + 0x112d) = fVar4 != 0.0;
      FUN_0006e970(param_1);
    }
  }
  else if (param_2 == 0x13) {
    DataMemoryBarrier(0x1b);
    uVar3 = DAT_00474f14 & 1;
    if (((DAT_00474f14 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00474f14), iVar1 != 0)) {
      DAT_00474f68 = 0;
      DAT_00474f6c = 0;
      DAT_00474f18 = uVar3;
      DAT_00474f1c = uVar3;
      DAT_00474f20 = uVar3;
      DAT_00474f24 = uVar3;
      DAT_00474f28 = uVar3;
      DAT_00474f2c = uVar3;
      DAT_00474f30 = uVar3;
      DAT_00474f34 = uVar3;
      DAT_00474f38 = uVar3;
      DAT_00474f3c = uVar3;
      DAT_00474f40 = uVar3;
      DAT_00474f44 = uVar3;
      DAT_00474f48 = uVar3;
      DAT_00474f4c = uVar3;
      DAT_00474f50 = uVar3;
      DAT_00474f5c = uVar3;
      DAT_00474f70 = uVar3;
      DAT_00474f74 = uVar3;
      DAT_00474f78 = uVar3;
      DAT_00474f7c = uVar3;
      DAT_00474f80 = uVar3;
      DAT_00474f84 = uVar3;
      __cxa_guard_release(&DAT_00474f14);
      __aeabi_atexit(&DAT_00474f18,FUN_00026a6c + 1,&DAT_004687e8);
    }
    FUN_00145bac((int)*(undefined8 *)param_4,uVar2,param_4[2],param_4[3],&DAT_00474f18);
  }
  else if (param_2 == 0x15) {
    FUN_001509bc(param_4);
    FUN_0004c300(param_1 + 0x1f30);
  }
  else if (param_2 == 0x1a) {
    FUN_001f42b4((int)*(undefined8 *)param_4,uVar2,param_4[2],param_4[3]);
  }
  return;
}

