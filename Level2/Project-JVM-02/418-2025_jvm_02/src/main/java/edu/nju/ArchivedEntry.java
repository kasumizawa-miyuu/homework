package edu.nju;

import java.io.IOException;
import java.io.File;
import java.nio.file.Files;
import java.io.BufferedInputStream;
import java.util.zip.ZipEntry;
import java.util.zip.ZipInputStream;

/**
 * format : dir/subdir/target.jar
 */
public class ArchivedEntry extends Entry{
    public ArchivedEntry(String classpath) {
        super(classpath);
    }

    @Override
    public byte[] readClassFile(String className) throws IOException {
        // TODO
        File file = new File(classpath);
        if (!file.exists()) return null;

        try (ZipInputStream zis = new ZipInputStream(new BufferedInputStream(Files.newInputStream(file.toPath())))) {
            ZipEntry entry;
            while ((entry = zis.getNextEntry()) != null) {
                if (entry.isDirectory()) continue;
                if (entry.getName().equals(className)) return IOUtil.readFileByBytes(zis);
                zis.closeEntry();
            }
        }
        return null;
    }
}
