package androidx.core.net;
// SourceFile: TrafficStatsCompat.java from classes.dex
public final class TrafficStatsCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static clearThreadStatsTag():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: android.net.TrafficStats.clearThreadStatsTag():void
    }
    public static getThreadStatsTag():int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.net.TrafficStats.getThreadStatsTag():int
    }
    public static incrementOperationCount(int):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.net.TrafficStats.incrementOperationCount(int):void
    }
    public static incrementOperationCount(int, int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.net.TrafficStats.incrementOperationCount(int, int):void
    }
    public static setThreadStatsTag(int):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.net.TrafficStats.setThreadStatsTag(int):void
    }
    public static tagDatagramSocket(java.net.DatagramSocket):void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // type-ref: androidx.core.net.DatagramSocketWrapper
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.net.TrafficStats.tagDatagramSocket(java.net.DatagramSocket):void
        // invoke: android.os.ParcelFileDescriptor.fromDatagramSocket(java.net.DatagramSocket):android.os.ParcelFileDescriptor
        // invoke: android.os.ParcelFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: androidx.core.net.DatagramSocketWrapper.<init>(java.net.DatagramSocket, java.io.FileDescriptor):void
        // invoke: android.net.TrafficStats.tagSocket(java.net.Socket):void
        // invoke: android.os.ParcelFileDescriptor.detachFd():int
    }
    public static tagSocket(java.net.Socket):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.net.TrafficStats.tagSocket(java.net.Socket):void
    }
    public static untagDatagramSocket(java.net.DatagramSocket):void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // type-ref: androidx.core.net.DatagramSocketWrapper
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.net.TrafficStats.untagDatagramSocket(java.net.DatagramSocket):void
        // invoke: android.os.ParcelFileDescriptor.fromDatagramSocket(java.net.DatagramSocket):android.os.ParcelFileDescriptor
        // invoke: android.os.ParcelFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: androidx.core.net.DatagramSocketWrapper.<init>(java.net.DatagramSocket, java.io.FileDescriptor):void
        // invoke: android.net.TrafficStats.untagSocket(java.net.Socket):void
        // invoke: android.os.ParcelFileDescriptor.detachFd():int
    }
    public static untagSocket(java.net.Socket):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.net.TrafficStats.untagSocket(java.net.Socket):void
    }
}
