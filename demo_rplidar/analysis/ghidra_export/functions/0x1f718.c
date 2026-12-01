
/* WARNING: Removing unreachable block (ram,0x003be130) */
/* WARNING: Removing unreachable block (ram,0x003be13a) */
/* WARNING: Removing unreachable block (ram,0x003be146) */
/* WARNING: Removing unreachable block (ram,0x003be14a) */
/* WARNING: Removing unreachable block (ram,0x003be14e) */
/* WARNING: Removing unreachable block (ram,0x003be152) */
/* WARNING: Removing unreachable block (ram,0x003be154) */
/* WARNING: Removing unreachable block (ram,0x003be156) */
/* WARNING: Removing unreachable block (ram,0x003be16c) */
/* WARNING: Removing unreachable block (ram,0x003be172) */
/* WARNING: Removing unreachable block (ram,0x003be19e) */
/* WARNING: Removing unreachable block (ram,0x003be0b8) */
/* WARNING: Removing unreachable block (ram,0x003be0ac) */
/* WARNING: Removing unreachable block (ram,0x003be0b2) */
/* WARNING: Removing unreachable block (ram,0x003be19a) */
/* WARNING: Removing unreachable block (ram,0x003be0cc) */
/* WARNING: Removing unreachable block (ram,0x003be0ce) */
/* WARNING: Removing unreachable block (ram,0x003be208) */
/* WARNING: Removing unreachable block (ram,0x003be214) */
/* WARNING: Removing unreachable block (ram,0x003be220) */
/* WARNING: Removing unreachable block (ram,0x003be22c) */
/* WARNING: Removing unreachable block (ram,0x003be0da) */
/* WARNING: Removing unreachable block (ram,0x003be238) */
/* WARNING: Removing unreachable block (ram,0x003be270) */
/* WARNING: Removing unreachable block (ram,0x003be284) */
/* WARNING: Removing unreachable block (ram,0x003be0e8) */
/* WARNING: Removing unreachable block (ram,0x003be0fe) */
/* WARNING: Removing unreachable block (ram,0x003be10a) */
/* WARNING: Removing unreachable block (ram,0x003be118) */
/* WARNING: Removing unreachable block (ram,0x003be12e) */
/* WARNING: Removing unreachable block (ram,0x003be1a4) */

int _INIT_164(void)

{
  int iVar1;
  
  DAT_00573d94 = 0;
  boost_filesystem_3bdcc0();
  boost_filesystem_3bc7fc();
  if (DAT_005749a8 != 0) {
    boost_filesystem_3be004();
  }
  boost_filesystem_3bd340();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00573d98);
  DAT_00474b10 = 0x75bcd15;
  DAT_00474b14 = 0x159a55e5;
  DAT_00474b18 = 0x1f123bb5;
  DAT_00474b1c = 0x12d8b15d;
  DAT_00474b20 = 0x3ade68b1;
  DAT_00474b24 = 0x1b561f95;
  DAT_00474b28 = 0x22bdb9c9;
  DAT_00474b2c = 0x1a1e534d;
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00573d98);
  return iVar1;
}

