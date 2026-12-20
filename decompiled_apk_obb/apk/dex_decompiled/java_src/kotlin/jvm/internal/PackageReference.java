package kotlin.jvm.internal;
// SourceFile: PackageReference.kt from classes2.dex
public final class PackageReference implements kotlin.jvm.internal.ClassBasedDeclarationContainer {
    private final java.lang.Class jClass;
    private final java.lang.String moduleName;

    public <init>(java.lang.Class, java.lang.String):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "jClass"
        // const-string: "moduleName"
        // field-ref: kotlin.jvm.internal.PackageReference->jClass:java.lang.Class
        // field-ref: kotlin.jvm.internal.PackageReference->moduleName:java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: kotlin.jvm.internal.PackageReference
        // type-ref: kotlin.jvm.internal.PackageReference
        // invoke: kotlin.jvm.internal.PackageReference.getJClass():java.lang.Class
        // invoke: kotlin.jvm.internal.PackageReference.getJClass():java.lang.Class
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public getJClass():java.lang.Class {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.PackageReference->jClass:java.lang.Class
    }
    public getMembers():java.util.Collection {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.jvm.KotlinReflectionNotSupportedError
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.KotlinReflectionNotSupportedError.<init>():void
    }
    public hashCode():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.PackageReference.getJClass():java.lang.Class
        // invoke: java.lang.Class.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // const-string: " (Kotlin reflection is not available)"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.jvm.internal.PackageReference.getJClass():java.lang.Class
        // invoke: java.lang.Class.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
