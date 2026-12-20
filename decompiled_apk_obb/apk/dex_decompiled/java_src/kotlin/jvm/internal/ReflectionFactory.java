package kotlin.jvm.internal;
// SourceFile: ReflectionFactory.java from classes2.dex
public class ReflectionFactory {
    private static final java.lang.String KOTLIN_JVM_FUNCTIONS;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public createKotlinClass(java.lang.Class):kotlin.reflect.KClass {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.jvm.internal.ClassReference
        // invoke: kotlin.jvm.internal.ClassReference.<init>(java.lang.Class):void
    }
    public createKotlinClass(java.lang.Class, java.lang.String):kotlin.reflect.KClass {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.jvm.internal.ClassReference
        // invoke: kotlin.jvm.internal.ClassReference.<init>(java.lang.Class):void
    }
    public function(kotlin.jvm.internal.FunctionReference):kotlin.reflect.KFunction {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public getOrCreateKotlinClass(java.lang.Class):kotlin.reflect.KClass {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.jvm.internal.ClassReference
        // invoke: kotlin.jvm.internal.ClassReference.<init>(java.lang.Class):void
    }
    public getOrCreateKotlinClass(java.lang.Class, java.lang.String):kotlin.reflect.KClass {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.jvm.internal.ClassReference
        // invoke: kotlin.jvm.internal.ClassReference.<init>(java.lang.Class):void
    }
    public getOrCreateKotlinPackage(java.lang.Class, java.lang.String):kotlin.reflect.KDeclarationContainer {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.jvm.internal.PackageReference
        // invoke: kotlin.jvm.internal.PackageReference.<init>(java.lang.Class, java.lang.String):void
    }
    public mutableProperty0(kotlin.jvm.internal.MutablePropertyReference0):kotlin.reflect.KMutableProperty0 {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public mutableProperty1(kotlin.jvm.internal.MutablePropertyReference1):kotlin.reflect.KMutableProperty1 {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public mutableProperty2(kotlin.jvm.internal.MutablePropertyReference2):kotlin.reflect.KMutableProperty2 {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public property0(kotlin.jvm.internal.PropertyReference0):kotlin.reflect.KProperty0 {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public property1(kotlin.jvm.internal.PropertyReference1):kotlin.reflect.KProperty1 {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public property2(kotlin.jvm.internal.PropertyReference2):kotlin.reflect.KProperty2 {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public renderLambdaToString(kotlin.jvm.internal.FunctionBase):java.lang.String {
        // registers=3, insnsUnits=30, instructions=16, tries=0
        // const-string: "kotlin.jvm.functions."
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getGenericInterfaces():java.lang.reflect.Type[]
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
    }
    public renderLambdaToString(kotlin.jvm.internal.Lambda):java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.ReflectionFactory.renderLambdaToString(kotlin.jvm.internal.FunctionBase):java.lang.String
    }
    public setUpperBounds(kotlin.reflect.KTypeParameter, java.util.List):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.jvm.internal.TypeParameterReference
        // invoke: kotlin.jvm.internal.TypeParameterReference.setUpperBounds(java.util.List):void
    }
    public typeOf(kotlin.reflect.KClassifier, java.util.List, boolean):kotlin.reflect.KType {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.jvm.internal.TypeReference
        // invoke: kotlin.jvm.internal.TypeReference.<init>(kotlin.reflect.KClassifier, java.util.List, boolean):void
    }
    public typeParameter(java.lang.Object, java.lang.String, kotlin.reflect.KVariance, boolean):kotlin.reflect.KTypeParameter {
        // registers=6, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.jvm.internal.TypeParameterReference
        // invoke: kotlin.jvm.internal.TypeParameterReference.<init>(java.lang.Object, java.lang.String, kotlin.reflect.KVariance, boolean):void
    }
}
