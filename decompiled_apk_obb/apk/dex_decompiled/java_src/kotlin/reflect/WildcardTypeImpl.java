package kotlin.reflect;
// SourceFile: TypesJVM.kt from classes2.dex
final class WildcardTypeImpl implements java.lang.reflect.WildcardType, kotlin.reflect.TypeImpl {
    public static final kotlin.reflect.WildcardTypeImpl$Companion Companion;
    private static final kotlin.reflect.WildcardTypeImpl STAR;
    private final java.lang.reflect.Type lowerBound;
    private final java.lang.reflect.Type upperBound;

    static <clinit>():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: kotlin.reflect.WildcardTypeImpl$Companion
        // type-ref: kotlin.reflect.WildcardTypeImpl
        // field-ref: kotlin.reflect.WildcardTypeImpl->Companion:kotlin.reflect.WildcardTypeImpl$Companion
        // field-ref: kotlin.reflect.WildcardTypeImpl->STAR:kotlin.reflect.WildcardTypeImpl
        // invoke: kotlin.reflect.WildcardTypeImpl$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.reflect.WildcardTypeImpl.<init>(java.lang.reflect.Type, java.lang.reflect.Type):void
    }
    public <init>(java.lang.reflect.Type, java.lang.reflect.Type):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.reflect.WildcardTypeImpl->upperBound:java.lang.reflect.Type
        // field-ref: kotlin.reflect.WildcardTypeImpl->lowerBound:java.lang.reflect.Type
        // invoke: java.lang.Object.<init>():void
    }
    public static final access$getSTAR$cp():kotlin.reflect.WildcardTypeImpl {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.reflect.WildcardTypeImpl->STAR:kotlin.reflect.WildcardTypeImpl
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=38, instructions=21, tries=0
        // type-ref: java.lang.reflect.WildcardType
        // type-ref: java.lang.reflect.WildcardType
        // invoke: kotlin.reflect.WildcardTypeImpl.getUpperBounds():java.lang.reflect.Type[]
        // invoke: java.lang.reflect.WildcardType.getUpperBounds():java.lang.reflect.Type[]
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
        // invoke: kotlin.reflect.WildcardTypeImpl.getLowerBounds():java.lang.reflect.Type[]
        // invoke: java.lang.reflect.WildcardType.getLowerBounds():java.lang.reflect.Type[]
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    public getLowerBounds():java.lang.reflect.Type[] {
        // registers=4, insnsUnits=15, instructions=10, tries=0
        // type-ref: java.lang.reflect.Type[]
        // type-ref: java.lang.reflect.Type[]
        // field-ref: kotlin.reflect.WildcardTypeImpl->lowerBound:java.lang.reflect.Type
    }
    public getTypeName():java.lang.String {
        // registers=3, insnsUnits=69, instructions=33, tries=0
        // const-string: "? super "
        // const-string: "? extends "
        // const-string: "?"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.reflect.WildcardTypeImpl->lowerBound:java.lang.reflect.Type
        // field-ref: kotlin.reflect.WildcardTypeImpl->lowerBound:java.lang.reflect.Type
        // field-ref: kotlin.reflect.WildcardTypeImpl->upperBound:java.lang.reflect.Type
        // field-ref: kotlin.reflect.WildcardTypeImpl->upperBound:java.lang.reflect.Type
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.reflect.TypesJVMKt.access$typeToString(java.lang.reflect.Type):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.reflect.TypesJVMKt.access$typeToString(java.lang.reflect.Type):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public getUpperBounds():java.lang.reflect.Type[] {
        // registers=4, insnsUnits=16, instructions=10, tries=0
        // type-ref: java.lang.reflect.Type[]
        // type-ref: java.lang.Object
        // type-ref: java.lang.reflect.Type
        // field-ref: kotlin.reflect.WildcardTypeImpl->upperBound:java.lang.reflect.Type
    }
    public hashCode():int {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // invoke: kotlin.reflect.WildcardTypeImpl.getUpperBounds():java.lang.reflect.Type[]
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
        // invoke: kotlin.reflect.WildcardTypeImpl.getLowerBounds():java.lang.reflect.Type[]
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.reflect.WildcardTypeImpl.getTypeName():java.lang.String
    }
}
