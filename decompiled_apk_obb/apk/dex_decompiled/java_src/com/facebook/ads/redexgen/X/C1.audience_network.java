package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class C1 extends android.os.Handler {
    public final com.facebook.ads.redexgen.X.Wp A00;

    public <init>(com.facebook.ads.redexgen.X.Wp, android.os.Looper):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.C1->A00:com.facebook.ads.redexgen.X.Wp
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    private A00(int):long {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // invoke: java.lang.Math.min(int, int):int
    }
    private A01(android.os.Message):boolean {
        // registers=6, insnsUnits=38, instructions=23, tries=0
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.os.Message->arg2:int
        // field-ref: com.facebook.ads.redexgen.X.C1->A00:com.facebook.ads.redexgen.X.Wp
        // field-ref: android.os.Message->arg2:int
        // invoke: com.facebook.ads.redexgen.X.Wp.A00(com.facebook.ads.redexgen.X.Wp):int
        // invoke: android.os.Message.obtain(android.os.Message):android.os.Message
        // invoke: com.facebook.ads.redexgen.X.C1.A00(int):long
        // invoke: com.facebook.ads.redexgen.X.C1.sendMessageDelayed(android.os.Message, long):boolean
    }
    public final A02(int, java.lang.Object, boolean):void {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // invoke: com.facebook.ads.redexgen.X.C1.obtainMessage(int, int, int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
    }
    public final handleMessage(android.os.Message):void {
        // registers=8, insnsUnits=95, instructions=53, tries=3
        // type-ref: android.util.Pair
        // type-ref: com.facebook.ads.redexgen.X.CO
        // type-ref: java.lang.String
        // type-ref: java.lang.RuntimeException
        // type-ref: com.facebook.ads.redexgen.X.CS
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->what:int
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: android.util.Pair->second:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.C1->A00:com.facebook.ads.redexgen.X.Wp
        // field-ref: com.facebook.ads.redexgen.X.Wp->A0B:com.facebook.ads.redexgen.X.CX
        // field-ref: com.facebook.ads.redexgen.X.C1->A00:com.facebook.ads.redexgen.X.Wp
        // field-ref: com.facebook.ads.redexgen.X.Wp->A0C:java.util.UUID
        // field-ref: com.facebook.ads.redexgen.X.C1->A00:com.facebook.ads.redexgen.X.Wp
        // field-ref: com.facebook.ads.redexgen.X.Wp->A0B:com.facebook.ads.redexgen.X.CX
        // field-ref: com.facebook.ads.redexgen.X.C1->A00:com.facebook.ads.redexgen.X.Wp
        // field-ref: com.facebook.ads.redexgen.X.Wp->A0C:java.util.UUID
        // field-ref: com.facebook.ads.redexgen.X.C1->A00:com.facebook.ads.redexgen.X.Wp
        // field-ref: com.facebook.ads.redexgen.X.Wp->A0A:com.facebook.ads.redexgen.X.C2
        // field-ref: android.os.Message->what:int
        // invoke: com.facebook.ads.redexgen.X.Kz.A02(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.CX.executeKeyRequest(java.util.UUID, com.facebook.ads.redexgen.X.CO, java.lang.String):byte[]
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.CX.executeProvisionRequest(java.util.UUID, com.facebook.ads.redexgen.X.CS):byte[]
        // invoke: com.facebook.ads.redexgen.X.C1.A01(android.os.Message):boolean
        // invoke: android.util.Pair.create(java.lang.Object, java.lang.Object):android.util.Pair
        // invoke: com.facebook.ads.redexgen.X.C2.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: com.facebook.ads.redexgen.X.Kz.A00(java.lang.Throwable, java.lang.Object):void
    }
}
