
int sys_get_cpu_use(void)

{
  longlong lVar1;
  char cVar2;
  FILE *__stream;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  
  __stream = fopen("/proc/stat","r");
  if (__stream != (FILE *)0x0) {
    pcVar3 = fgets(&DAT_0003f64c,0x100,__stream);
    if ((pcVar3 == (char *)0x0) || (DAT_0003f64c != 'c')) {
      fclose(__stream);
    }
    else {
      cVar2 = __isoc99_sscanf(&DAT_0003f64c,"cp%*s %llu %llu %llu %llu %llu %llu %llu %llu",
                              &DAT_0003f750,&DAT_0003f758,&DAT_0003f760,&DAT_0003f768,&DAT_0003f770,
                              &DAT_0003f778,&DAT_0003f780,&DAT_0003f788);
      fclose(__stream);
      if (cVar2 == '\b') {
        uVar4 = DAT_0003f760 + DAT_0003f750 + DAT_0003f758;
        uVar5 = uVar4 + DAT_0003f768;
        uVar6 = uVar5 + DAT_0003f770;
        uVar7 = uVar6 + DAT_0003f778;
        uVar8 = uVar7 + DAT_0003f780;
        DAT_0003f790 = DAT_0003f788 + uVar8;
        DAT_0003f794 = DAT_0003f78c +
                       DAT_0003f764 +
                       DAT_0003f754 + DAT_0003f75c + (uint)CARRY4(DAT_0003f750,DAT_0003f758) +
                       (uint)CARRY4(DAT_0003f760,DAT_0003f750 + DAT_0003f758) +
                       DAT_0003f76c + (uint)CARRY4(uVar4,DAT_0003f768) +
                       DAT_0003f774 + (uint)CARRY4(uVar5,DAT_0003f770) + DAT_0003f77c +
                       (uint)CARRY4(uVar6,DAT_0003f778) + DAT_0003f784 +
                       (uint)CARRY4(uVar7,DAT_0003f780) + (uint)CARRY4(DAT_0003f788,uVar8);
        DAT_0003f798 = (DAT_0003f790 - DAT_0003f768) - DAT_0003f770;
        DAT_0003f79c = (((DAT_0003f794 - DAT_0003f76c) - (uint)(DAT_0003f790 < DAT_0003f768)) -
                       DAT_0003f774) - (uint)(DAT_0003f790 - DAT_0003f768 < DAT_0003f770);
        if (DAT_0003f7e0 == 0 && DAT_0003f7e4 == 0) {
          iVar9 = 0;
        }
        else {
          lVar1 = (ulonglong)(DAT_0003f768 - DAT_0003f7b8) * 100;
          uVar10 = __aeabi_uldivmod(CONCAT44(((DAT_0003f76c - DAT_0003f7bc) -
                                             (uint)(DAT_0003f768 < DAT_0003f7b8)) * 100 +
                                             (int)((ulonglong)lVar1 >> 0x20),(int)lVar1),
                                    CONCAT44((DAT_0003f794 - DAT_0003f7e4) -
                                             (uint)(DAT_0003f790 < DAT_0003f7e0),
                                             DAT_0003f790 - DAT_0003f7e0));
          iVar9 = 100 - (int)uVar10;
        }
        memcpy(&DAT_0003f7a0,&DAT_0003f750,0x50);
        return iVar9;
      }
    }
  }
  return 0;
}

