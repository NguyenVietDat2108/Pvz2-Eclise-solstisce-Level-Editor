package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class ScopeUtil {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static fromScopeString(java.util.Collection):java.util.Set {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // const-string: "scopeStrings can't be null."
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.common.util.ScopeUtil.fromScopeString(java.lang.String[]):java.util.Set
    }
    public static fromScopeString(java.lang.String[]):java.util.Set {
        // registers=6, insnsUnits=34, instructions=17, tries=0
        // const-string: "scopeStrings can't be null."
        // type-ref: java.util.HashSet
        // type-ref: com.google.android.gms.common.api.Scope
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public static toScopeString(java.util.Set):java.lang.String[] {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // const-string: "scopes can't be null."
        // type-ref: com.google.android.gms.common.api.Scope[]
        // type-ref: com.google.android.gms.common.api.Scope[]
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Set.size():int
        // invoke: java.util.Set.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.common.util.ScopeUtil.toScopeString(com.google.android.gms.common.api.Scope[]):java.lang.String[]
    }
    public static toScopeString(com.google.android.gms.common.api.Scope[]):java.lang.String[] {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // const-string: "scopes can't be null."
        // type-ref: java.lang.String[]
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Scope.getScopeUri():java.lang.String
    }
}
