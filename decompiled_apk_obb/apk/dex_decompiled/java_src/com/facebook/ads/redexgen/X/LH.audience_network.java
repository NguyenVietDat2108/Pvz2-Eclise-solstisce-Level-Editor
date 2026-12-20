package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class LH {
    public static byte[] A00;
    public static java.lang.String[] A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "4Hyw1ld0"
        // const-string: "fEzx6YE0SeCvem7jc58qc1uowK5CeHyF"
        // const-string: "mKjUZIiYyhCBAWVMkGfhIPNFhY8yjY7b"
        // const-string: "XoO13E9Z"
        // const-string: "T5DEyuoaMCuUHewoghibS1K19XR2WHTa"
        // const-string: "iIUB3596vuf"
        // const-string: "PRfLmBQ8OOom6oFwc8jxiiNxNKuVVsiK"
        // const-string: "TWoMGSFYHQz"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.LH->A01:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.LH.A04():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00():com.facebook.ads.redexgen.X.LG {
        // registers=7, insnsUnits=147, instructions=76, tries=0
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.util.Map
        // type-ref: android.app.Activity
        // field-ref: com.facebook.ads.redexgen.X.LG->A0B:com.facebook.ads.redexgen.X.LG
        // field-ref: com.facebook.ads.redexgen.X.LG->A06:com.facebook.ads.redexgen.X.LG
        // field-ref: com.facebook.ads.redexgen.X.LG->A09:com.facebook.ads.redexgen.X.LG
        // invoke: com.facebook.ads.redexgen.X.LH.A03(int, int, int):java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: com.facebook.ads.redexgen.X.LH.A03(int, int, int):java.lang.String
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.LH.A03(int, int, int):java.lang.String
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.facebook.ads.redexgen.X.LH.A03(int, int, int):java.lang.String
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: android.app.Activity.isTaskRoot():boolean
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getCategories():java.util.Set
        // invoke: com.facebook.ads.redexgen.X.LH.A03(int, int, int):java.lang.String
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public static A01(android.content.Context):com.facebook.ads.redexgen.X.LG {
        // registers=3, insnsUnits=19, instructions=11, tries=1
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.facebook.ads.redexgen.X.LG->A04:com.facebook.ads.redexgen.X.LG
        // invoke: com.facebook.ads.redexgen.X.LH.A02(android.content.Context):com.facebook.ads.redexgen.X.LG
        // invoke: com.facebook.ads.redexgen.X.LH.A00():com.facebook.ads.redexgen.X.LG
    }
    public static A02(android.content.Context):com.facebook.ads.redexgen.X.LG {
        // registers=6, insnsUnits=134, instructions=72, tries=0
        // const-string: "rbRaEFWiZz7"
        // const-string: "WgbgXmtUXm5"
        // type-ref: android.app.ActivityManager
        // type-ref: android.app.ActivityManager$AppTask
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.LG->A0C:com.facebook.ads.redexgen.X.LG
        // field-ref: com.facebook.ads.redexgen.X.LG->A07:com.facebook.ads.redexgen.X.LG
        // field-ref: com.facebook.ads.redexgen.X.LG->A0A:com.facebook.ads.redexgen.X.LG
        // field-ref: android.app.ActivityManager$RecentTaskInfo->baseIntent:android.content.Intent
        // field-ref: android.app.ActivityManager$RecentTaskInfo->baseIntent:android.content.Intent
        // field-ref: com.facebook.ads.redexgen.X.LH->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.LH->A01:java.lang.String[]
        // field-ref: android.app.ActivityManager$RecentTaskInfo->baseIntent:android.content.Intent
        // field-ref: com.facebook.ads.redexgen.X.LG->A05:com.facebook.ads.redexgen.X.LG
        // field-ref: com.facebook.ads.redexgen.X.LG->A08:com.facebook.ads.redexgen.X.LG
        // invoke: com.facebook.ads.redexgen.X.LH.A03(int, int, int):java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager.getAppTasks():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.app.ActivityManager$AppTask.getTaskInfo():android.app.ActivityManager$RecentTaskInfo
        // invoke: android.content.Intent.getCategories():java.util.Set
        // invoke: java.lang.String.charAt(int):char
        // invoke: android.content.Intent.getCategories():java.util.Set
        // invoke: com.facebook.ads.redexgen.X.LH.A03(int, int, int):java.lang.String
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A03(int, int, int):java.lang.String {
        // registers=7, insnsUnits=57, instructions=32, tries=0
        // const-string: "lr9od7US3THgayVRC3YximplGEeGYREs"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.LH->A00:byte[]
        // field-ref: com.facebook.ads.redexgen.X.LH->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.LH->A01:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A04():void {
        // registers=1, insnsUnits=63, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.LH->A00:byte[]
    }
}
