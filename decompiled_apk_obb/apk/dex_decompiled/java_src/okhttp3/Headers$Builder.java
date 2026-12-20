package okhttp3;
// SourceFile: Headers.java from classes2.dex
public final class Headers$Builder {
    final java.util.List namesAndValues;

    public <init>():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: okhttp3.Headers$Builder->namesAndValues:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>(int):void
    }
    public add(java.lang.String):okhttp3.Headers$Builder {
        // registers=5, insnsUnits=52, instructions=26, tries=0
        // const-string: ":"
        // const-string: "Unexpected header: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.indexOf(java.lang.String):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: okhttp3.Headers$Builder.add(java.lang.String, java.lang.String):okhttp3.Headers$Builder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public add(java.lang.String, java.lang.String):okhttp3.Headers$Builder {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // invoke: okhttp3.Headers.checkName(java.lang.String):void
        // invoke: okhttp3.Headers.checkValue(java.lang.String, java.lang.String):void
        // invoke: okhttp3.Headers$Builder.addLenient(java.lang.String, java.lang.String):okhttp3.Headers$Builder
    }
    public add(java.lang.String, java.util.Date):okhttp3.Headers$Builder {
        // registers=5, insnsUnits=38, instructions=17, tries=0
        // const-string: "value for name "
        // const-string: " == null"
        // type-ref: java.lang.NullPointerException
        // type-ref: java.lang.StringBuilder
        // invoke: okhttp3.internal.http.HttpDate.format(java.util.Date):java.lang.String
        // invoke: okhttp3.Headers$Builder.add(java.lang.String, java.lang.String):okhttp3.Headers$Builder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
    }
    public addAll(okhttp3.Headers):okhttp3.Headers$Builder {
        // registers=6, insnsUnits=22, instructions=12, tries=0
        // invoke: okhttp3.Headers.size():int
        // invoke: okhttp3.Headers.name(int):java.lang.String
        // invoke: okhttp3.Headers.value(int):java.lang.String
        // invoke: okhttp3.Headers$Builder.addLenient(java.lang.String, java.lang.String):okhttp3.Headers$Builder
    }
    addLenient(java.lang.String):okhttp3.Headers$Builder {
        // registers=6, insnsUnits=47, instructions=27, tries=0
        // const-string: ":"
        // const-string: ""
        // invoke: java.lang.String.indexOf(java.lang.String, int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: okhttp3.Headers$Builder.addLenient(java.lang.String, java.lang.String):okhttp3.Headers$Builder
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: okhttp3.Headers$Builder.addLenient(java.lang.String, java.lang.String):okhttp3.Headers$Builder
        // invoke: okhttp3.Headers$Builder.addLenient(java.lang.String, java.lang.String):okhttp3.Headers$Builder
    }
    addLenient(java.lang.String, java.lang.String):okhttp3.Headers$Builder {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // field-ref: okhttp3.Headers$Builder->namesAndValues:java.util.List
        // field-ref: okhttp3.Headers$Builder->namesAndValues:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public addUnsafeNonAscii(java.lang.String, java.lang.String):okhttp3.Headers$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: okhttp3.Headers.checkName(java.lang.String):void
        // invoke: okhttp3.Headers$Builder.addLenient(java.lang.String, java.lang.String):okhttp3.Headers$Builder
    }
    public build():okhttp3.Headers {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: okhttp3.Headers
        // invoke: okhttp3.Headers.<init>(okhttp3.Headers$Builder):void
    }
    public get(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=40, instructions=22, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: okhttp3.Headers$Builder->namesAndValues:java.util.List
        // field-ref: okhttp3.Headers$Builder->namesAndValues:java.util.List
        // field-ref: okhttp3.Headers$Builder->namesAndValues:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public removeAll(java.lang.String):okhttp3.Headers$Builder {
        // registers=4, insnsUnits=39, instructions=20, tries=0
        // type-ref: java.lang.String
        // field-ref: okhttp3.Headers$Builder->namesAndValues:java.util.List
        // field-ref: okhttp3.Headers$Builder->namesAndValues:java.util.List
        // field-ref: okhttp3.Headers$Builder->namesAndValues:java.util.List
        // field-ref: okhttp3.Headers$Builder->namesAndValues:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.util.List.remove(int):java.lang.Object
    }
    public set(java.lang.String, java.lang.String):okhttp3.Headers$Builder {
        // registers=3, insnsUnits=13, instructions=5, tries=0
        // invoke: okhttp3.Headers.checkName(java.lang.String):void
        // invoke: okhttp3.Headers.checkValue(java.lang.String, java.lang.String):void
        // invoke: okhttp3.Headers$Builder.removeAll(java.lang.String):okhttp3.Headers$Builder
        // invoke: okhttp3.Headers$Builder.addLenient(java.lang.String, java.lang.String):okhttp3.Headers$Builder
    }
    public set(java.lang.String, java.util.Date):okhttp3.Headers$Builder {
        // registers=5, insnsUnits=38, instructions=17, tries=0
        // const-string: "value for name "
        // const-string: " == null"
        // type-ref: java.lang.NullPointerException
        // type-ref: java.lang.StringBuilder
        // invoke: okhttp3.internal.http.HttpDate.format(java.util.Date):java.lang.String
        // invoke: okhttp3.Headers$Builder.set(java.lang.String, java.lang.String):okhttp3.Headers$Builder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
    }
}
