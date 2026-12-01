// rea decompile_all
// name: FUN_0023a6e4
// address: 0x23a6e4
// body: available
// range: 0x23a6e4-0x23a903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0023a782 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_0023a6e4(double *param_1,double *param_2,undefined4 param_3,int param_4,undefined1 param_5,
            double *param_6)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint in_fpscr;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float fVar10;
  float fVar13;
  double dVar11;
  double dVar12;
  double dVar14;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined8 local_c0;
  float local_b8;
  float local_b4;
  undefined4 **local_9c;
  float local_98;
  float local_94;
  void *local_90 [3];
  undefined4 *local_84;
  undefined4 *local_80;
  undefined4 *local_78;
  undefined4 *local_74;
  int *local_6c;
  int *local_68;
  undefined4 local_60 [2];
  double local_58;
  double local_50;
  void *local_40;
  
  local_9c = (undefined4 **)param_3;
  FUN_0023a33c("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/real_time_correlative_scan_matcher_2d.cc"
               ,0x94,"\'pose_estimate\' Must be non NULL",param_6);
  dVar14 = param_2[2];
  sincosf((float)dVar14 * 0.5,&local_94,&local_98);
  local_d0 = 0;
  local_b4 = local_98;
  local_cc = 0;
  local_c8 = 0;
  local_b8 = local_94;
  local_c0 = (double)CONCAT44(local_94 * 0.0,local_94 * 0.0);
  FUN_002196b0(local_90,local_9c,&local_d0);
  dVar6 = *param_1;
  FUN_00238f70(SUB84(dVar6,0),(int)((ulonglong)dVar6 >> 0x20),SUB84(param_1[1],0),
               (int)((ulonglong)param_1[1] >> 0x20),(int)*(undefined8 *)(param_4 + 0x10),local_60,
               local_90,param_5,1);
  local_9c = &local_84;
  FUN_002392a4(local_9c,local_90,local_60);
  local_6c = (int *)(float)*param_2;
  local_68 = (int *)(float)param_2[1];
  FUN_00239614(&local_78,param_4 + 0x10,local_9c,&local_6c);
  FUN_0023a3ec(&local_6c,param_1,local_60);
  FUN_0023a130(param_1,param_4,&local_78,local_60);
  piVar2 = local_6c;
  if (local_68 == local_6c) {
    piVar2 = local_68;
  }
  else {
    while (piVar3 = piVar2 + 3, piVar5 = piVar2, local_68 != piVar3) {
      while( true ) {
        fVar10 = (float)piVar5[2];
        fVar13 = (float)piVar3[2];
        uVar1 = in_fpscr & 0xfffffff;
        in_fpscr = uVar1 | (uint)(fVar10 < fVar13) << 0x1f | (uint)(fVar10 == fVar13) << 0x1e |
                   (uint)(fVar13 <= fVar10) << 0x1d;
        piVar2 = piVar3;
        if ((int)in_fpscr < 0) break;
        in_fpscr = uVar1 | (uint)(fVar10 == fVar13) << 0x1e;
        if (*piVar5 < *piVar3 && (byte)(in_fpscr >> 0x1e) != 0) {
          piVar5 = piVar3;
        }
        piVar3 = piVar3 + 3;
        piVar2 = piVar5;
        if (local_68 == piVar3) goto LAB_0023a82e;
      }
    }
  }
LAB_0023a82e:
  FUN_00239b18(&local_6c,&local_78,piVar2);
  dVar11 = (double)VectorSignedToFloat(local_60[0],(byte)(in_fpscr >> 0x16) & 3);
  dVar7 = *param_2;
  dVar8 = param_2[1];
  dVar9 = (double)VectorSignedToFloat(-(int)*(short *)((int)piVar2 + 6),(byte)(in_fpscr >> 0x16) & 3
                                     );
  dVar12 = (double)VectorSignedToFloat(-(int)(short)piVar2[1],(byte)(in_fpscr >> 0x16) & 3);
  local_c0 = dVar14 + (dVar6 - dVar11) * local_58;
  param_6[2] = local_c0;
  *param_6 = dVar7 + dVar9 * local_50;
  param_6[1] = dVar8 + dVar12 * local_50;
  fVar10 = (float)piVar2[2];
  if (local_6c != (int *)0x0) {
    operator_delete(local_6c);
  }
  puVar4 = local_78;
  if (local_78 != local_74) {
    do {
      if ((void *)*puVar4 != (void *)0x0) {
        operator_delete((void *)*puVar4);
      }
      puVar4 = puVar4 + 3;
    } while (local_74 != puVar4);
    local_74 = local_78;
  }
  if (local_74 != (undefined4 *)0x0) {
    operator_delete(local_74);
  }
  puVar4 = local_84;
  if (local_84 != local_80) {
    do {
      if ((void *)*puVar4 != (void *)0x0) {
        operator_delete((void *)*puVar4);
      }
      puVar4 = puVar4 + 3;
    } while (local_80 != puVar4);
    local_80 = local_84;
  }
  if (local_80 != (undefined4 *)0x0) {
    operator_delete(local_80);
  }
  if (local_40 != (void *)0x0) {
    operator_delete(local_40);
  }
  if (local_90[0] != (void *)0x0) {
    operator_delete(local_90[0]);
  }
  return SUB84((double)fVar10,0);
}

