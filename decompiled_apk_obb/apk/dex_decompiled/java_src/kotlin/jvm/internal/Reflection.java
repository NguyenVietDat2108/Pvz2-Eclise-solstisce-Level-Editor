package kotlin.jvm.internal;
// SourceFile: Reflection.java from classes2.dex
public class Reflection {
    private static final kotlin.reflect.KClass[] EMPTY_K_CLASS_ARRAY;
    static final java.lang.String REFLECTION_NOT_AVAILABLE;
    private static final kotlin.jvm.internal.ReflectionFactory factory;

    static <clinit>():void {
        // registers=2, insnsUnits=32, instructions=19, tries=1
        // const-string: "kotlin.reflect.jvm.internal.ReflectionFactoryImpl"
        // type-ref: kotlin.jvm.internal.ReflectionFactory
        // type-ref: kotlin.jvm.internal.ReflectionFactory
        // type-ref: kotlin.reflect.KClass[]
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // field-ref: kotlin.jvm.internal.Reflection->EMPTY_K_CLASS_ARRAY:kotlin.reflect.KClass[]
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.newInstance():java.lang.Object
        // invoke: kotlin.jvm.internal.ReflectionFactory.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static createKotlinClass(java.lang.Class):kotlin.reflect.KClass {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.ReflectionFactory.createKotlinClass(java.lang.Class):kotlin.reflect.KClass
    }
    public static createKotlinClass(java.lang.Class, java.lang.String):kotlin.reflect.KClass {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.ReflectionFactory.createKotlinClass(java.lang.Class, java.lang.String):kotlin.reflect.KClass
    }
    public static function(kotlin.jvm.internal.FunctionReference):kotlin.reflect.KFunction {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.ReflectionFactory.function(kotlin.jvm.internal.FunctionReference):kotlin.reflect.KFunction
    }
    public static getOrCreateKotlinClass(java.lang.Class):kotlin.reflect.KClass {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.ReflectionFactory.getOrCreateKotlinClass(java.lang.Class):kotlin.reflect.KClass
    }
    public static getOrCreateKotlinClass(java.lang.Class, java.lang.String):kotlin.reflect.KClass {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.ReflectionFactory.getOrCreateKotlinClass(java.lang.Class, java.lang.String):kotlin.reflect.KClass
    }
    public static getOrCreateKotlinClasses(java.lang.Class[]):kotlin.reflect.KClass[] {
        // registers=5, insnsUnits=23, instructions=14, tries=0
        // type-ref: kotlin.reflect.KClass[]
        // field-ref: kotlin.jvm.internal.Reflection->EMPTY_K_CLASS_ARRAY:kotlin.reflect.KClass[]
        // invoke: kotlin.jvm.internal.Reflection.getOrCreateKotlinClass(java.lang.Class):kotlin.reflect.KClass
    }
    public static getOrCreateKotlinPackage(java.lang.Class):kotlin.reflect.KDeclarationContainer {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: ""
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.ReflectionFactory.getOrCreateKotlinPackage(java.lang.Class, java.lang.String):kotlin.reflect.KDeclarationContainer
    }
    public static getOrCreateKotlinPackage(java.lang.Class, java.lang.String):kotlin.reflect.KDeclarationContainer {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.ReflectionFactory.getOrCreateKotlinPackage(java.lang.Class, java.lang.String):kotlin.reflect.KDeclarationContainer
    }
    public static mutableProperty0(kotlin.jvm.internal.MutablePropertyReference0):kotlin.reflect.KMutableProperty0 {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.ReflectionFactory.mutableProperty0(kotlin.jvm.internal.MutablePropertyReference0):kotlin.reflect.KMutableProperty0
    }
    public static mutableProperty1(kotlin.jvm.internal.MutablePropertyReference1):kotlin.reflect.KMutableProperty1 {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.ReflectionFactory.mutableProperty1(kotlin.jvm.internal.MutablePropertyReference1):kotlin.reflect.KMutableProperty1
    }
    public static mutableProperty2(kotlin.jvm.internal.MutablePropertyReference2):kotlin.reflect.KMutableProperty2 {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.ReflectionFactory.mutableProperty2(kotlin.jvm.internal.MutablePropertyReference2):kotlin.reflect.KMutableProperty2
    }
    public static nullableTypeOf(java.lang.Class):kotlin.reflect.KType {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.Reflection.getOrCreateKotlinClass(java.lang.Class):kotlin.reflect.KClass
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: kotlin.jvm.internal.ReflectionFactory.typeOf(kotlin.reflect.KClassifier, java.util.List, boolean):kotlin.reflect.KType
    }
    public static nullableTypeOf(java.lang.Class, kotlin.reflect.KTypeProjection):kotlin.reflect.KType {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.Reflection.getOrCreateKotlinClass(java.lang.Class):kotlin.reflect.KClass
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: kotlin.jvm.internal.ReflectionFactory.typeOf(kotlin.reflect.KClassifier, java.util.List, boolean):kotlin.reflect.KType
    }
    public static nullableTypeOf(java.lang.Class, kotlin.reflect.KTypeProjection, kotlin.reflect.KTypeProjection):kotlin.reflect.KType {
        // registers=6, insnsUnits=24, instructions=14, tries=0
        // type-ref: kotlin.reflect.KTypeProjection[]
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.Reflection.getOrCreateKotlinClass(java.lang.Class):kotlin.reflect.KClass
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: kotlin.jvm.internal.ReflectionFactory.typeOf(kotlin.reflect.KClassifier, java.util.List, boolean):kotlin.reflect.KType
    }
    public static nullableTypeOf(java.lang.Class, kotlin.reflect.KTypeProjection[]):kotlin.reflect.KType {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.Reflection.getOrCreateKotlinClass(java.lang.Class):kotlin.reflect.KClass
        // invoke: kotlin.collections.ArraysKt.toList(java.lang.Object[]):java.util.List
        // invoke: kotlin.jvm.internal.ReflectionFactory.typeOf(kotlin.reflect.KClassifier, java.util.List, boolean):kotlin.reflect.KType
    }
    public static nullableTypeOf(kotlin.reflect.KClassifier):kotlin.reflect.KType {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: kotlin.jvm.internal.ReflectionFactory.typeOf(kotlin.reflect.KClassifier, java.util.List, boolean):kotlin.reflect.KType
    }
    public static property0(kotlin.jvm.internal.PropertyReference0):kotlin.reflect.KProperty0 {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.ReflectionFactory.property0(kotlin.jvm.internal.PropertyReference0):kotlin.reflect.KProperty0
    }
    public static property1(kotlin.jvm.internal.PropertyReference1):kotlin.reflect.KProperty1 {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.ReflectionFactory.property1(kotlin.jvm.internal.PropertyReference1):kotlin.reflect.KProperty1
    }
    public static property2(kotlin.jvm.internal.PropertyReference2):kotlin.reflect.KProperty2 {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.ReflectionFactory.property2(kotlin.jvm.internal.PropertyReference2):kotlin.reflect.KProperty2
    }
    public static renderLambdaToString(kotlin.jvm.internal.FunctionBase):java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.ReflectionFactory.renderLambdaToString(kotlin.jvm.internal.FunctionBase):java.lang.String
    }
    public static renderLambdaToString(kotlin.jvm.internal.Lambda):java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.ReflectionFactory.renderLambdaToString(kotlin.jvm.internal.Lambda):java.lang.String
    }
    public static setUpperBounds(kotlin.reflect.KTypeParameter, kotlin.reflect.KType):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: kotlin.jvm.internal.ReflectionFactory.setUpperBounds(kotlin.reflect.KTypeParameter, java.util.List):void
    }
    public static setUpperBounds(kotlin.reflect.KTypeParameter, kotlin.reflect.KType[]):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.collections.ArraysKt.toList(java.lang.Object[]):java.util.List
        // invoke: kotlin.jvm.internal.ReflectionFactory.setUpperBounds(kotlin.reflect.KTypeParameter, java.util.List):void
    }
    public static typeOf(java.lang.Class):kotlin.reflect.KType {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.Reflection.getOrCreateKotlinClass(java.lang.Class):kotlin.reflect.KClass
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: kotlin.jvm.internal.ReflectionFactory.typeOf(kotlin.reflect.KClassifier, java.util.List, boolean):kotlin.reflect.KType
    }
    public static typeOf(java.lang.Class, kotlin.reflect.KTypeProjection):kotlin.reflect.KType {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.Reflection.getOrCreateKotlinClass(java.lang.Class):kotlin.reflect.KClass
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: kotlin.jvm.internal.ReflectionFactory.typeOf(kotlin.reflect.KClassifier, java.util.List, boolean):kotlin.reflect.KType
    }
    public static typeOf(java.lang.Class, kotlin.reflect.KTypeProjection, kotlin.reflect.KTypeProjection):kotlin.reflect.KType {
        // registers=6, insnsUnits=24, instructions=14, tries=0
        // type-ref: kotlin.reflect.KTypeProjection[]
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.Reflection.getOrCreateKotlinClass(java.lang.Class):kotlin.reflect.KClass
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: kotlin.jvm.internal.ReflectionFactory.typeOf(kotlin.reflect.KClassifier, java.util.List, boolean):kotlin.reflect.KType
    }
    public static typeOf(java.lang.Class, kotlin.reflect.KTypeProjection[]):kotlin.reflect.KType {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.Reflection.getOrCreateKotlinClass(java.lang.Class):kotlin.reflect.KClass
        // invoke: kotlin.collections.ArraysKt.toList(java.lang.Object[]):java.util.List
        // invoke: kotlin.jvm.internal.ReflectionFactory.typeOf(kotlin.reflect.KClassifier, java.util.List, boolean):kotlin.reflect.KType
    }
    public static typeOf(kotlin.reflect.KClassifier):kotlin.reflect.KType {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: kotlin.jvm.internal.ReflectionFactory.typeOf(kotlin.reflect.KClassifier, java.util.List, boolean):kotlin.reflect.KType
    }
    public static typeParameter(java.lang.Object, java.lang.String, kotlin.reflect.KVariance, boolean):kotlin.reflect.KTypeParameter {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.Reflection->factory:kotlin.jvm.internal.ReflectionFactory
        // invoke: kotlin.jvm.internal.ReflectionFactory.typeParameter(java.lang.Object, java.lang.String, kotlin.reflect.KVariance, boolean):kotlin.reflect.KTypeParameter
    }
}
