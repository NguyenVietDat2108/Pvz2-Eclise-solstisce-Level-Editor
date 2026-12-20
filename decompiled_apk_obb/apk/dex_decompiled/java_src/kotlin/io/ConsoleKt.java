package kotlin.io;
// SourceFile: Console.kt from classes2.dex
public final class ConsoleKt {
    private static final print(byte):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.lang.Byte.valueOf(byte):java.lang.Byte
        // invoke: java.io.PrintStream.print(java.lang.Object):void
    }
    private static final print(char):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.io.PrintStream.print(char):void
    }
    private static final print(double):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.io.PrintStream.print(double):void
    }
    private static final print(float):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.io.PrintStream.print(float):void
    }
    private static final print(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.io.PrintStream.print(int):void
    }
    private static final print(long):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.io.PrintStream.print(long):void
    }
    private static final print(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.io.PrintStream.print(java.lang.Object):void
    }
    private static final print(short):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.lang.Short.valueOf(short):java.lang.Short
        // invoke: java.io.PrintStream.print(java.lang.Object):void
    }
    private static final print(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.io.PrintStream.print(boolean):void
    }
    private static final print(char[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.io.PrintStream.print(char[]):void
    }
    private static final println():void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.io.PrintStream.println():void
    }
    private static final println(byte):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.lang.Byte.valueOf(byte):java.lang.Byte
        // invoke: java.io.PrintStream.println(java.lang.Object):void
    }
    private static final println(char):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.io.PrintStream.println(char):void
    }
    private static final println(double):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.io.PrintStream.println(double):void
    }
    private static final println(float):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.io.PrintStream.println(float):void
    }
    private static final println(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.io.PrintStream.println(int):void
    }
    private static final println(long):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.io.PrintStream.println(long):void
    }
    private static final println(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.io.PrintStream.println(java.lang.Object):void
    }
    private static final println(short):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.lang.Short.valueOf(short):java.lang.Short
        // invoke: java.io.PrintStream.println(java.lang.Object):void
    }
    private static final println(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.io.PrintStream.println(boolean):void
    }
    private static final println(char[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: java.lang.System->out:java.io.PrintStream
        // invoke: java.io.PrintStream.println(char[]):void
    }
    public static final readLine():java.lang.String {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "System.`in`"
        // const-string: "Charset.defaultCharset()"
        // field-ref: kotlin.io.LineReader->INSTANCE:kotlin.io.LineReader
        // field-ref: java.lang.System->in:java.io.InputStream
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.nio.charset.Charset.defaultCharset():java.nio.charset.Charset
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.io.LineReader.readLine(java.io.InputStream, java.nio.charset.Charset):java.lang.String
    }
}
