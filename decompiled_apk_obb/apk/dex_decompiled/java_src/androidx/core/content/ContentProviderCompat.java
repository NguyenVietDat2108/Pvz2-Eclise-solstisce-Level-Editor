package androidx.core.content;
// SourceFile: ContentProviderCompat.java from classes.dex
public final class ContentProviderCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static requireContext(android.content.ContentProvider):android.content.Context {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // const-string: "Cannot find context from the provider."
        // type-ref: java.lang.IllegalStateException
        // invoke: android.content.ContentProvider.getContext():android.content.Context
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
