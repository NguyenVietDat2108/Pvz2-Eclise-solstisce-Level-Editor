package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class Objects {
    private <init>():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Uninstantiable"
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public static checkBundlesEquality(android.os.Bundle, android.os.Bundle):boolean {
        // registers=7, insnsUnits=69, instructions=39, tries=0
        // type-ref: java.lang.String
        // invoke: android.os.Bundle.size():int
        // invoke: android.os.Bundle.size():int
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.containsAll(java.util.Collection):boolean
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public static equal(java.lang.Object, java.lang.Object):boolean {
        // registers=4, insnsUnits=16, instructions=11, tries=0
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public static hashCode(java.lang.Object[]):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
    }
    public static toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.<init>(java.lang.Object, com.google.android.gms.common.internal.zzag):void
    }
}
