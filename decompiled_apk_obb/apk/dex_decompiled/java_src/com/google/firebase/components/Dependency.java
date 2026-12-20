package com.google.firebase.components;
// SourceFile: Dependency.java from classes2.dex
public final class Dependency {
    private final java.lang.Class anInterface;
    private final int injection;
    private final int type;

    private <init>(java.lang.Class, int, int):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // const-string: "Null dependency anInterface."
        // type-ref: java.lang.Class
        // field-ref: com.google.firebase.components.Dependency->anInterface:java.lang.Class
        // field-ref: com.google.firebase.components.Dependency->type:int
        // field-ref: com.google.firebase.components.Dependency->injection:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.components.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static deferred(java.lang.Class):com.google.firebase.components.Dependency {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // type-ref: com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Dependency.<init>(java.lang.Class, int, int):void
    }
    private static describeInjection(int):java.lang.String {
        // registers=4, insnsUnits=40, instructions=21, tries=0
        // const-string: "deferred"
        // const-string: "Unsupported injection: "
        // const-string: "provider"
        // const-string: "direct"
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public static optional(java.lang.Class):com.google.firebase.components.Dependency {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Dependency.<init>(java.lang.Class, int, int):void
    }
    public static optionalProvider(java.lang.Class):com.google.firebase.components.Dependency {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // type-ref: com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Dependency.<init>(java.lang.Class, int, int):void
    }
    public static required(java.lang.Class):com.google.firebase.components.Dependency {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // type-ref: com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Dependency.<init>(java.lang.Class, int, int):void
    }
    public static requiredProvider(java.lang.Class):com.google.firebase.components.Dependency {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Dependency.<init>(java.lang.Class, int, int):void
    }
    public static setOf(java.lang.Class):com.google.firebase.components.Dependency {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // type-ref: com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Dependency.<init>(java.lang.Class, int, int):void
    }
    public static setOfProvider(java.lang.Class):com.google.firebase.components.Dependency {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // type-ref: com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Dependency.<init>(java.lang.Class, int, int):void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=27, instructions=15, tries=0
        // type-ref: com.google.firebase.components.Dependency
        // type-ref: com.google.firebase.components.Dependency
        // field-ref: com.google.firebase.components.Dependency->anInterface:java.lang.Class
        // field-ref: com.google.firebase.components.Dependency->anInterface:java.lang.Class
        // field-ref: com.google.firebase.components.Dependency->type:int
        // field-ref: com.google.firebase.components.Dependency->type:int
        // field-ref: com.google.firebase.components.Dependency->injection:int
        // field-ref: com.google.firebase.components.Dependency->injection:int
    }
    public getInterface():java.lang.Class {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.components.Dependency->anInterface:java.lang.Class
    }
    public hashCode():int {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.google.firebase.components.Dependency->anInterface:java.lang.Class
        // field-ref: com.google.firebase.components.Dependency->type:int
        // field-ref: com.google.firebase.components.Dependency->injection:int
        // invoke: java.lang.Object.hashCode():int
    }
    public isDeferred():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: com.google.firebase.components.Dependency->injection:int
    }
    public isDirectInjection():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.firebase.components.Dependency->injection:int
    }
    public isRequired():boolean {
        // registers=3, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.firebase.components.Dependency->type:int
    }
    public isSet():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: com.google.firebase.components.Dependency->type:int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=59, instructions=28, tries=0
        // const-string: "Dependency{anInterface="
        // const-string: ", type="
        // const-string: "required"
        // const-string: "optional"
        // const-string: "set"
        // const-string: ", injection="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.components.Dependency->anInterface:java.lang.Class
        // field-ref: com.google.firebase.components.Dependency->type:int
        // field-ref: com.google.firebase.components.Dependency->injection:int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.firebase.components.Dependency.describeInjection(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
