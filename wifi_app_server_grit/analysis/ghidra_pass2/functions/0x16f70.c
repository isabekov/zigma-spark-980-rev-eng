/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

undefined4 read_cli_para_float_value(float *param_1,float *param_2,float *param_3)

{
  char cVar1;
  FILE *__stream;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  double dVar5;
  char acStack_228 [128];
  char local_1a8 [128];
  char local_128 [128];
  char local_a8 [132];
  
  builtin_strncpy(local_1a8,"hello",6);
  memset(local_1a8 + 6,0,0x7a);
  builtin_strncpy(local_128,"world",6);
  memset(local_128 + 6,0,0x7a);
  builtin_strncpy(local_a8,"world",6);
  memset(local_a8 + 6,0,0x7a);
  __stream = fopen("/root/etc/init.d/S51hoslam","r");
  if (__stream == (FILE *)0x0) {
    sys_log(2,"open %s file failed","/root/etc/init.d/S51hoslam");
    uVar2 = 0xffffffff;
  }
  else {
    iVar4 = 0;
    do {
      pcVar3 = fgets(acStack_228,0x80,__stream);
      if (pcVar3 == (char *)0x0) break;
      cVar1 = __isoc99_sscanf(acStack_228,"       export HOSLAM_GYRO_KGTG=%s\n",local_1a8);
      if (((cVar1 == '\x01') ||
          (cVar1 = __isoc99_sscanf(acStack_228,"       export HOSLAM_LASER_ANGLE=%s\n",local_128),
          cVar1 == '\x01')) ||
         (cVar1 = __isoc99_sscanf(acStack_228,"       export HOSLAM_TOF_OFFSET=%s\n",local_a8),
         cVar1 == '\x01')) {
        iVar4 = iVar4 + 1;
      }
    } while (iVar4 != 3);
    fclose(__stream);
    dVar5 = atof(local_1a8);
    *param_1 = (float)dVar5;
    dVar5 = atof(local_128);
    *param_2 = (float)dVar5;
    dVar5 = atof(local_a8);
    *param_3 = (float)dVar5;
    sys_log(1,"read gryo = %f, laser = %f, tof = %f\n",SUB84((double)*param_1,0),
            (int)((ulonglong)(double)*param_1 >> 0x20),(double)*param_2,(double)(float)dVar5);
    uVar2 = 0;
  }
  return uVar2;
}

