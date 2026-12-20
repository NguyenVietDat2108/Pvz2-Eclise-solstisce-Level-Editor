package okhttp3.internal.platform;
// SourceFile: JdkWithJettyBootPlatform.java from classes2.dex
class JdkWithJettyBootPlatform$JettyNegoProvider implements java.lang.reflect.InvocationHandler {
    private final java.util.List protocols;
    java.lang.String selected;
    boolean unsupported;

    <init>(java.util.List):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform$JettyNegoProvider->protocols:java.util.List
        // invoke: java.lang.Object.<init>():void
    }
    public invoke(java.lang.Object, java.lang.reflect.Method, java.lang.Object[]):java.lang.Object {
        // registers=9, insnsUnits=167, instructions=91, tries=0
        // const-string: "supports"
        // const-string: "unsupported"
        // const-string: "protocols"
        // const-string: "selectProtocol"
        // const-string: "select"
        // const-string: "protocolSelected"
        // const-string: "selected"
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: okhttp3.internal.Util->EMPTY_STRING_ARRAY:java.lang.String[]
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: java.lang.Void->TYPE:java.lang.Class
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform$JettyNegoProvider->unsupported:boolean
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform$JettyNegoProvider->protocols:java.util.List
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform$JettyNegoProvider->protocols:java.util.List
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform$JettyNegoProvider->selected:java.lang.String
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform$JettyNegoProvider->protocols:java.util.List
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform$JettyNegoProvider->selected:java.lang.String
        // field-ref: okhttp3.internal.platform.JdkWithJettyBootPlatform$JettyNegoProvider->selected:java.lang.String
        // invoke: java.lang.reflect.Method.getName():java.lang.String
        // invoke: java.lang.reflect.Method.getReturnType():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
}
