package com.google.gson.internal;
// SourceFile: $Gson$Types.java from classes2.dex
final class $Gson$Types$WildcardTypeImpl implements java.lang.reflect.WildcardType, java.io.Serializable {
    private static final long serialVersionUID;
    private final java.lang.reflect.Type lowerBound;
    private final java.lang.reflect.Type upperBound;

    public <init>(java.lang.reflect.Type[], java.lang.reflect.Type[]):void {
        // registers=6, insnsUnits=82, instructions=45, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.lang.Object
        // field-ref: com.google.gson.internal.$Gson$Types$WildcardTypeImpl->lowerBound:java.lang.reflect.Type
        // field-ref: com.google.gson.internal.$Gson$Types$WildcardTypeImpl->upperBound:java.lang.reflect.Type
        // field-ref: com.google.gson.internal.$Gson$Types$WildcardTypeImpl->lowerBound:java.lang.reflect.Type
        // field-ref: com.google.gson.internal.$Gson$Types$WildcardTypeImpl->upperBound:java.lang.reflect.Type
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkArgument(boolean):void
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkArgument(boolean):void
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.gson.internal.$Gson$Types.checkNotPrimitive(java.lang.reflect.Type):void
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkArgument(boolean):void
        // invoke: com.google.gson.internal.$Gson$Types.canonicalize(java.lang.reflect.Type):java.lang.reflect.Type
        // invoke: com.google.gson.internal.$Gson$Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.gson.internal.$Gson$Types.checkNotPrimitive(java.lang.reflect.Type):void
        // invoke: com.google.gson.internal.$Gson$Types.canonicalize(java.lang.reflect.Type):java.lang.reflect.Type
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.WildcardType
        // invoke: com.google.gson.internal.$Gson$Types.equals(java.lang.reflect.Type, java.lang.reflect.Type):boolean
    }
    public getLowerBounds():java.lang.reflect.Type[] {
        // registers=4, insnsUnits=14, instructions=9, tries=0
        // type-ref: java.lang.reflect.Type[]
        // field-ref: com.google.gson.internal.$Gson$Types$WildcardTypeImpl->lowerBound:java.lang.reflect.Type
        // field-ref: com.google.gson.internal.$Gson$Types->EMPTY_TYPE_ARRAY:java.lang.reflect.Type[]
    }
    public getUpperBounds():java.lang.reflect.Type[] {
        // registers=4, insnsUnits=9, instructions=6, tries=0
        // type-ref: java.lang.reflect.Type[]
        // field-ref: com.google.gson.internal.$Gson$Types$WildcardTypeImpl->upperBound:java.lang.reflect.Type
    }
    public hashCode():int {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.google.gson.internal.$Gson$Types$WildcardTypeImpl->lowerBound:java.lang.reflect.Type
        // field-ref: com.google.gson.internal.$Gson$Types$WildcardTypeImpl->upperBound:java.lang.reflect.Type
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=61, instructions=29, tries=0
        // const-string: "? super "
        // const-string: "?"
        // const-string: "? extends "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.internal.$Gson$Types$WildcardTypeImpl->lowerBound:java.lang.reflect.Type
        // field-ref: com.google.gson.internal.$Gson$Types$WildcardTypeImpl->lowerBound:java.lang.reflect.Type
        // field-ref: com.google.gson.internal.$Gson$Types$WildcardTypeImpl->upperBound:java.lang.reflect.Type
        // field-ref: com.google.gson.internal.$Gson$Types$WildcardTypeImpl->upperBound:java.lang.reflect.Type
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.internal.$Gson$Types.typeToString(java.lang.reflect.Type):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.gson.internal.$Gson$Types.typeToString(java.lang.reflect.Type):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
