package androidx.work;
// SourceFile: InputMerger.java from classes.dex
public abstract class InputMerger {
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "InputMerger"
        // field-ref: androidx.work.InputMerger->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static fromClassName(java.lang.String):androidx.work.InputMerger {
        // registers=6, insnsUnits=46, instructions=24, tries=1
        // const-string: "Trouble instantiating + "
        // type-ref: androidx.work.InputMerger
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.InputMerger->TAG:java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.newInstance():java.lang.Object
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    public abstract merge(java.util.List):androidx.work.Data {
    }
}
