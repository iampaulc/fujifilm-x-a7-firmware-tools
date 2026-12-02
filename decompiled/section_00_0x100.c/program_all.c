// Panasonic Lumix MN103S - Full Decompiled Program (section_00_0x100.bin)
// Total functions: 11

// === Reset @ 0x00000000 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void Reset(uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined4 unaff_r10;
  uint in_r12;
  undefined4 unaff_lr;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  bool bVar4;
  bool bVar5;
  undefined1 uStack00000000;
  
  if ((bool)in_NG) {
    *(undefined4 *)(unaff_r6 + -4) = unaff_lr;
    *(undefined4 *)(unaff_r6 + -8) = unaff_r10;
    *(int *)(unaff_r6 + -0xc) = unaff_r6;
  }
  if (in_ZR) {
    param_1 = param_1 & param_2;
  }
  bVar4 = false;
  if (in_ZR) {
    param_1 = param_1 & param_2;
    puVar1 = (undefined1 *)(param_1 * 0x10000);
    in_CY = &param_5 <= puVar1;
    in_OV = SBORROW4((int)puVar1,(int)&param_5);
    in_NG = (int)puVar1 - (int)&param_5 < 0;
    bVar4 = puVar1 == &param_5;
  }
  bVar5 = false;
  if (bVar4) {
    param_1 = param_1 & param_2;
    uVar2 = in_r12 >> (unaff_r4 & 0x1f) | in_r12 << 0x20 - (unaff_r4 & 0x1f);
    in_CY = uVar2 <= param_3;
    in_OV = SBORROW4(param_3,uVar2);
    in_NG = (int)(param_3 - uVar2) < 0;
    bVar5 = param_3 == uVar2;
  }
  bVar4 = false;
  if (bVar5) {
    register0x00000054 = (BADSPACEBASE *)(unaff_r5 & param_1 << 0x1c);
    uVar2 = param_1 * 0x1000;
    in_CY = uVar2 <= param_3;
    in_OV = SBORROW4(param_3,uVar2);
    in_NG = (int)(param_3 + param_1 * -0x1000) < 0;
    bVar4 = param_3 == uVar2;
  }
  if (!bVar4 && in_NG == in_OV) {
    puVar1 = (undefined1 *)(param_1 * 0x10000);
    in_CY = register0x00000054 <= puVar1;
    in_OV = SBORROW4((int)puVar1,(int)register0x00000054);
    in_NG = (int)puVar1 - (int)register0x00000054 < 0;
    bVar4 = puVar1 == (undefined1 *)register0x00000054;
  }
  bVar5 = false;
  if (bVar4) {
    param_1 = param_1 & param_2 << (param_1 & 0xff);
    iVar3 = unaff_r8 * in_r12 + param_2;
    in_NG = iVar3 < 0;
    bVar5 = iVar3 == 0;
  }
  if (!bVar5 && in_NG == in_OV) {
    in_OV = SBORROW4(in_r12,param_1) != SBORROW4(in_r12 - param_1,(uint)!(bool)in_CY);
    in_NG = (int)(in_r12 - (param_1 + !(bool)in_CY)) < 0;
    bVar5 = in_r12 == param_1 + !(bool)in_CY;
  }
  if (bVar5 || in_NG != in_OV) {
    software_interrupt(0xf90000);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === UndefinedInstruction @ 0x00000004 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void UndefinedInstruction
               (uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r8;
  uint in_r12;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  bool bVar4;
  bool bVar5;
  undefined1 uStack00000000;
  
  if (in_ZR) {
    param_1 = param_1 & param_2;
  }
  bVar4 = false;
  if (in_ZR) {
    param_1 = param_1 & param_2;
    puVar1 = (undefined1 *)(param_1 * 0x10000);
    in_CY = &param_5 <= puVar1;
    in_OV = SBORROW4((int)puVar1,(int)&param_5);
    in_NG = (int)puVar1 - (int)&param_5 < 0;
    bVar4 = puVar1 == &param_5;
  }
  bVar5 = false;
  if (bVar4) {
    param_1 = param_1 & param_2;
    uVar2 = in_r12 >> (unaff_r4 & 0x1f) | in_r12 << 0x20 - (unaff_r4 & 0x1f);
    in_CY = uVar2 <= param_3;
    in_OV = SBORROW4(param_3,uVar2);
    in_NG = (int)(param_3 - uVar2) < 0;
    bVar5 = param_3 == uVar2;
  }
  bVar4 = false;
  if (bVar5) {
    register0x00000054 = (BADSPACEBASE *)(unaff_r5 & param_1 << 0x1c);
    uVar2 = param_1 * 0x1000;
    in_CY = uVar2 <= param_3;
    in_OV = SBORROW4(param_3,uVar2);
    in_NG = (int)(param_3 + param_1 * -0x1000) < 0;
    bVar4 = param_3 == uVar2;
  }
  if (!bVar4 && in_NG == in_OV) {
    puVar1 = (undefined1 *)(param_1 * 0x10000);
    in_CY = register0x00000054 <= puVar1;
    in_OV = SBORROW4((int)puVar1,(int)register0x00000054);
    in_NG = (int)puVar1 - (int)register0x00000054 < 0;
    bVar4 = puVar1 == (undefined1 *)register0x00000054;
  }
  bVar5 = false;
  if (bVar4) {
    param_1 = param_1 & param_2 << (param_1 & 0xff);
    iVar3 = unaff_r8 * in_r12 + param_2;
    in_NG = iVar3 < 0;
    bVar5 = iVar3 == 0;
  }
  if (!bVar5 && in_NG == in_OV) {
    in_OV = SBORROW4(in_r12,param_1) != SBORROW4(in_r12 - param_1,(uint)!(bool)in_CY);
    in_NG = (int)(in_r12 - (param_1 + !(bool)in_CY)) < 0;
    bVar5 = in_r12 == param_1 + !(bool)in_CY;
  }
  if (bVar5 || in_NG != in_OV) {
    software_interrupt(0xf90000);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === SupervisorCall @ 0x00000008 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void SupervisorCall(uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r8;
  uint in_r12;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  bool bVar4;
  bool bVar5;
  undefined1 uStack00000000;
  
  bVar4 = false;
  if (in_ZR) {
    param_1 = param_1 & param_2;
    puVar1 = (undefined1 *)(param_1 * 0x10000);
    in_CY = &param_5 <= puVar1;
    in_OV = SBORROW4((int)puVar1,(int)&param_5);
    in_NG = (int)puVar1 - (int)&param_5 < 0;
    bVar4 = puVar1 == &param_5;
  }
  bVar5 = false;
  if (bVar4) {
    param_1 = param_1 & param_2;
    uVar2 = in_r12 >> (unaff_r4 & 0x1f) | in_r12 << 0x20 - (unaff_r4 & 0x1f);
    in_CY = uVar2 <= param_3;
    in_OV = SBORROW4(param_3,uVar2);
    in_NG = (int)(param_3 - uVar2) < 0;
    bVar5 = param_3 == uVar2;
  }
  bVar4 = false;
  if (bVar5) {
    register0x00000054 = (BADSPACEBASE *)(unaff_r5 & param_1 << 0x1c);
    uVar2 = param_1 * 0x1000;
    in_CY = uVar2 <= param_3;
    in_OV = SBORROW4(param_3,uVar2);
    in_NG = (int)(param_3 + param_1 * -0x1000) < 0;
    bVar4 = param_3 == uVar2;
  }
  if (!bVar4 && in_NG == in_OV) {
    puVar1 = (undefined1 *)(param_1 * 0x10000);
    in_CY = register0x00000054 <= puVar1;
    in_OV = SBORROW4((int)puVar1,(int)register0x00000054);
    in_NG = (int)puVar1 - (int)register0x00000054 < 0;
    bVar4 = puVar1 == (undefined1 *)register0x00000054;
  }
  bVar5 = false;
  if (bVar4) {
    param_1 = param_1 & param_2 << (param_1 & 0xff);
    iVar3 = unaff_r8 * in_r12 + param_2;
    in_NG = iVar3 < 0;
    bVar5 = iVar3 == 0;
  }
  if (!bVar5 && in_NG == in_OV) {
    in_OV = SBORROW4(in_r12,param_1) != SBORROW4(in_r12 - param_1,(uint)!(bool)in_CY);
    in_NG = (int)(in_r12 - (param_1 + !(bool)in_CY)) < 0;
    bVar5 = in_r12 == param_1 + !(bool)in_CY;
  }
  if (bVar5 || in_NG != in_OV) {
    software_interrupt(0xf90000);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void PrefetchAbort(uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r8;
  uint in_r12;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  bool bVar4;
  bool bVar5;
  undefined1 uStack00000000;
  
  bVar4 = false;
  if (in_ZR) {
    param_1 = param_1 & param_2;
    puVar1 = (undefined1 *)(param_1 * 0x10000);
    in_CY = &param_5 <= puVar1;
    in_OV = SBORROW4((int)puVar1,(int)&param_5);
    in_NG = (int)puVar1 - (int)&param_5 < 0;
    bVar4 = puVar1 == &param_5;
  }
  bVar5 = false;
  if (bVar4) {
    param_1 = param_1 & param_2;
    uVar2 = in_r12 >> (unaff_r4 & 0x1f) | in_r12 << 0x20 - (unaff_r4 & 0x1f);
    in_CY = uVar2 <= param_3;
    in_OV = SBORROW4(param_3,uVar2);
    in_NG = (int)(param_3 - uVar2) < 0;
    bVar5 = param_3 == uVar2;
  }
  bVar4 = false;
  if (bVar5) {
    register0x00000054 = (BADSPACEBASE *)(unaff_r5 & param_1 << 0x1c);
    uVar2 = param_1 * 0x1000;
    in_CY = uVar2 <= param_3;
    in_OV = SBORROW4(param_3,uVar2);
    in_NG = (int)(param_3 + param_1 * -0x1000) < 0;
    bVar4 = param_3 == uVar2;
  }
  if (!bVar4 && in_NG == in_OV) {
    puVar1 = (undefined1 *)(param_1 * 0x10000);
    in_CY = register0x00000054 <= puVar1;
    in_OV = SBORROW4((int)puVar1,(int)register0x00000054);
    in_NG = (int)puVar1 - (int)register0x00000054 < 0;
    bVar4 = puVar1 == (undefined1 *)register0x00000054;
  }
  bVar5 = false;
  if (bVar4) {
    param_1 = param_1 & param_2 << (param_1 & 0xff);
    iVar3 = unaff_r8 * in_r12 + param_2;
    in_NG = iVar3 < 0;
    bVar5 = iVar3 == 0;
  }
  if (!bVar5 && in_NG == in_OV) {
    in_OV = SBORROW4(in_r12,param_1) != SBORROW4(in_r12 - param_1,(uint)!(bool)in_CY);
    in_NG = (int)(in_r12 - (param_1 + !(bool)in_CY)) < 0;
    bVar5 = in_r12 == param_1 + !(bool)in_CY;
  }
  if (bVar5 || in_NG != in_OV) {
    software_interrupt(0xf90000);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === DataAbort @ 0x00000010 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void DataAbort(uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r8;
  uint in_r12;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  bool bVar4;
  bool bVar5;
  undefined1 uStack00000000;
  
  bVar4 = false;
  if (in_ZR) {
    puVar1 = (undefined1 *)(param_1 * 0x10000);
    in_CY = &param_5 <= puVar1;
    in_OV = SBORROW4((int)puVar1,(int)&param_5);
    in_NG = (int)puVar1 - (int)&param_5 < 0;
    bVar4 = puVar1 == &param_5;
  }
  bVar5 = false;
  if (bVar4) {
    param_1 = param_1 & param_2;
    uVar2 = in_r12 >> (unaff_r4 & 0x1f) | in_r12 << 0x20 - (unaff_r4 & 0x1f);
    in_CY = uVar2 <= param_3;
    in_OV = SBORROW4(param_3,uVar2);
    in_NG = (int)(param_3 - uVar2) < 0;
    bVar5 = param_3 == uVar2;
  }
  bVar4 = false;
  if (bVar5) {
    register0x00000054 = (BADSPACEBASE *)(unaff_r5 & param_1 << 0x1c);
    uVar2 = param_1 * 0x1000;
    in_CY = uVar2 <= param_3;
    in_OV = SBORROW4(param_3,uVar2);
    in_NG = (int)(param_3 + param_1 * -0x1000) < 0;
    bVar4 = param_3 == uVar2;
  }
  if (!bVar4 && in_NG == in_OV) {
    puVar1 = (undefined1 *)(param_1 * 0x10000);
    in_CY = register0x00000054 <= puVar1;
    in_OV = SBORROW4((int)puVar1,(int)register0x00000054);
    in_NG = (int)puVar1 - (int)register0x00000054 < 0;
    bVar4 = puVar1 == (undefined1 *)register0x00000054;
  }
  bVar5 = false;
  if (bVar4) {
    param_1 = param_1 & param_2 << (param_1 & 0xff);
    iVar3 = unaff_r8 * in_r12 + param_2;
    in_NG = iVar3 < 0;
    bVar5 = iVar3 == 0;
  }
  if (!bVar5 && in_NG == in_OV) {
    in_OV = SBORROW4(in_r12,param_1) != SBORROW4(in_r12 - param_1,(uint)!(bool)in_CY);
    in_NG = (int)(in_r12 - (param_1 + !(bool)in_CY)) < 0;
    bVar5 = in_r12 == param_1 + !(bool)in_CY;
  }
  if (bVar5 || in_NG != in_OV) {
    software_interrupt(0xf90000);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void NotUsed(uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r8;
  uint in_r12;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  bool bVar4;
  bool bVar5;
  undefined1 uStack00000000;
  
  bVar4 = false;
  if (in_ZR) {
    puVar1 = (undefined1 *)(param_1 * 0x10000);
    in_CY = &param_5 <= puVar1;
    in_OV = SBORROW4((int)puVar1,(int)&param_5);
    in_NG = (int)puVar1 - (int)&param_5 < 0;
    bVar4 = puVar1 == &param_5;
  }
  bVar5 = false;
  if (bVar4) {
    param_1 = param_1 & param_2;
    uVar2 = in_r12 >> (unaff_r4 & 0x1f) | in_r12 << 0x20 - (unaff_r4 & 0x1f);
    in_CY = uVar2 <= param_3;
    in_OV = SBORROW4(param_3,uVar2);
    in_NG = (int)(param_3 - uVar2) < 0;
    bVar5 = param_3 == uVar2;
  }
  bVar4 = false;
  if (bVar5) {
    register0x00000054 = (BADSPACEBASE *)(unaff_r5 & param_1 << 0x1c);
    uVar2 = param_1 * 0x1000;
    in_CY = uVar2 <= param_3;
    in_OV = SBORROW4(param_3,uVar2);
    in_NG = (int)(param_3 + param_1 * -0x1000) < 0;
    bVar4 = param_3 == uVar2;
  }
  if (!bVar4 && in_NG == in_OV) {
    puVar1 = (undefined1 *)(param_1 * 0x10000);
    in_CY = register0x00000054 <= puVar1;
    in_OV = SBORROW4((int)puVar1,(int)register0x00000054);
    in_NG = (int)puVar1 - (int)register0x00000054 < 0;
    bVar4 = puVar1 == (undefined1 *)register0x00000054;
  }
  bVar5 = false;
  if (bVar4) {
    param_1 = param_1 & param_2 << (param_1 & 0xff);
    iVar3 = unaff_r8 * in_r12 + param_2;
    in_NG = iVar3 < 0;
    bVar5 = iVar3 == 0;
  }
  if (!bVar5 && in_NG == in_OV) {
    in_OV = SBORROW4(in_r12,param_1) != SBORROW4(in_r12 - param_1,(uint)!(bool)in_CY);
    in_NG = (int)(in_r12 - (param_1 + !(bool)in_CY)) < 0;
    bVar5 = in_r12 == param_1 + !(bool)in_CY;
  }
  if (bVar5 || in_NG != in_OV) {
    software_interrupt(0xf90000);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === IRQ @ 0x00000018 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void IRQ(uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r8;
  uint in_r12;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  bool bVar4;
  bool bVar5;
  undefined1 uStack00000000;
  
  bVar4 = false;
  if (in_ZR) {
    puVar1 = (undefined1 *)(param_1 * 0x10000);
    in_CY = &param_5 <= puVar1;
    in_OV = SBORROW4((int)puVar1,(int)&param_5);
    in_NG = (int)puVar1 - (int)&param_5 < 0;
    bVar4 = puVar1 == &param_5;
  }
  bVar5 = false;
  if (bVar4) {
    param_1 = param_1 & param_2;
    uVar2 = in_r12 >> (unaff_r4 & 0x1f) | in_r12 << 0x20 - (unaff_r4 & 0x1f);
    in_CY = uVar2 <= param_3;
    in_OV = SBORROW4(param_3,uVar2);
    in_NG = (int)(param_3 - uVar2) < 0;
    bVar5 = param_3 == uVar2;
  }
  bVar4 = false;
  if (bVar5) {
    register0x00000054 = (BADSPACEBASE *)(unaff_r5 & param_1 << 0x1c);
    uVar2 = param_1 * 0x1000;
    in_CY = uVar2 <= param_3;
    in_OV = SBORROW4(param_3,uVar2);
    in_NG = (int)(param_3 + param_1 * -0x1000) < 0;
    bVar4 = param_3 == uVar2;
  }
  if (!bVar4 && in_NG == in_OV) {
    puVar1 = (undefined1 *)(param_1 * 0x10000);
    in_CY = register0x00000054 <= puVar1;
    in_OV = SBORROW4((int)puVar1,(int)register0x00000054);
    in_NG = (int)puVar1 - (int)register0x00000054 < 0;
    bVar4 = puVar1 == (undefined1 *)register0x00000054;
  }
  bVar5 = false;
  if (bVar4) {
    param_1 = param_1 & param_2 << (param_1 & 0xff);
    iVar3 = unaff_r8 * in_r12 + param_2;
    in_NG = iVar3 < 0;
    bVar5 = iVar3 == 0;
  }
  if (!bVar5 && in_NG == in_OV) {
    in_OV = SBORROW4(in_r12,param_1) != SBORROW4(in_r12 - param_1,(uint)!(bool)in_CY);
    in_NG = (int)(in_r12 - (param_1 + !(bool)in_CY)) < 0;
    bVar5 = in_r12 == param_1 + !(bool)in_CY;
  }
  if (bVar5 || in_NG != in_OV) {
    software_interrupt(0xf90000);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FIQ @ 0x0000001c (size=160) ===

/* WARNING: Control flow encountered bad instruction data */

void FIQ(uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r8;
  uint in_r12;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  bool bVar4;
  bool bVar5;
  undefined1 uStack00000000;
  
  bVar4 = false;
  if (in_ZR) {
    puVar1 = (undefined1 *)(param_1 * 0x10000);
    in_CY = &param_5 <= puVar1;
    in_OV = SBORROW4((int)puVar1,(int)&param_5);
    in_NG = (int)puVar1 - (int)&param_5 < 0;
    bVar4 = puVar1 == &param_5;
  }
  bVar5 = false;
  if (bVar4) {
    param_1 = param_1 & param_2;
    uVar2 = in_r12 >> (unaff_r4 & 0x1f) | in_r12 << 0x20 - (unaff_r4 & 0x1f);
    in_CY = uVar2 <= param_3;
    in_OV = SBORROW4(param_3,uVar2);
    in_NG = (int)(param_3 - uVar2) < 0;
    bVar5 = param_3 == uVar2;
  }
  bVar4 = false;
  if (bVar5) {
    register0x00000054 = (BADSPACEBASE *)(unaff_r5 & param_1 << 0x1c);
    uVar2 = param_1 * 0x1000;
    in_CY = uVar2 <= param_3;
    in_OV = SBORROW4(param_3,uVar2);
    in_NG = (int)(param_3 + param_1 * -0x1000) < 0;
    bVar4 = param_3 == uVar2;
  }
  if (!bVar4 && in_NG == in_OV) {
    puVar1 = (undefined1 *)(param_1 * 0x10000);
    in_CY = register0x00000054 <= puVar1;
    in_OV = SBORROW4((int)puVar1,(int)register0x00000054);
    in_NG = (int)puVar1 - (int)register0x00000054 < 0;
    bVar4 = puVar1 == (undefined1 *)register0x00000054;
  }
  bVar5 = false;
  if (bVar4) {
    param_1 = param_1 & param_2 << (param_1 & 0xff);
    iVar3 = unaff_r8 * in_r12 + param_2;
    in_NG = iVar3 < 0;
    bVar5 = iVar3 == 0;
  }
  if (!bVar5 && in_NG == in_OV) {
    in_OV = SBORROW4(in_r12,param_1) != SBORROW4(in_r12 - param_1,(uint)!(bool)in_CY);
    in_NG = (int)(in_r12 - (param_1 + !(bool)in_CY)) < 0;
    bVar5 = in_r12 == param_1 + !(bool)in_CY;
  }
  if (bVar5 || in_NG != in_OV) {
    software_interrupt(0xf90000);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0003587c @ 0x0003587c (size=28) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0003587c(void)

{
  uint uVar1;
  uint unaff_r11;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined1 in_OV;
  
  if ((bool)in_ZR) {
    func_0xfe6357c4();
  }
  if (!(bool)in_ZR) {
    uVar1 = unaff_r11 >> 0x19 | unaff_r11 << 7;
    in_OV = SBORROW4(uVar1,0x35890) != SBORROW4(uVar1 - 0x35890,(uint)!(bool)in_CY);
  }
  if ((bool)in_OV) {
    func_0xfecf04ac();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_001b05b4 @ 0x001b05b4 (size=32) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_001b05b4(uint param_1,int param_2)

{
  longlong lVar1;
  uint unaff_r8;
  int unaff_r10;
  int unaff_r11;
  uint unaff_lr;
  char in_NG;
  undefined1 in_ZR;
  bool in_CY;
  char in_OV;
  
  if (in_NG != in_OV) {
    unaff_r10 = param_1 * 0x3f;
    unaff_r8 = 0xc0c3;
  }
  if (!in_CY) {
    software_interrupt(0xe21d20);
    lVar1 = (ulonglong)(unaff_r11 + (param_1 >> (unaff_r8 & 0xff))) * (ulonglong)unaff_lr;
    in_NG = lVar1 < 0;
    in_ZR = lVar1 == 0;
    param_2 = (int)((ulonglong)lVar1 >> 0x20);
  }
  if ((bool)in_ZR || in_NG != in_OV) {
    *(char *)(param_2 + unaff_r10 * 0x40) = (char)param_1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_002da400 @ 0x002da400 (size=28) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_002da400(undefined4 param_1,int param_2)

{
  int iVar1;
  bool in_OV;
  undefined4 in_cr15;
  
  iVar1 = param_2;
  if (in_OV) {
    iVar1 = param_2 + -0x20;
    coprocessor_store(0xd,in_cr15,param_2);
  }
  func_0xfe76a816(param_1,iVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


