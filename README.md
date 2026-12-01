# ole32

What `ole32` looks like in every Windows build since Windows 10: its classes,
functions, types and vtables, recovered by [Windissect](https://github.com/razecrs/windissect).

46 distinct binaries so far. Each is one commit, tagged `bin-<key>`.
`windows.json` lists every Windows build and the binary it shipped.

Commits follow build numbers, not release dates. Windows 10 kept getting updates after
Windows 11 began, so a 2025 Windows 10 binary can sit before a 2021 Windows 11 one, and
neighbouring commits can be different Windows versions: compare two specific binaries
rather than reading a big diff between neighbours as one update.

Unofficial: not affiliated with or endorsed by Microsoft. This is analysis output only;
no Microsoft binaries or PDBs are stored here.

## Read it

- `headers/`: recovered C++ class headers.
- `rust/`: generated Rust bindings.
- `structure/`: everything Windissect knows, without addresses, one record per line.
  This is the part to diff.
- `layout/`: the addresses, by record.

## Compare two binaries

```sh
git diff bin-<old key> bin-<new key> -- structure headers
```

The full IR of each binary, with the evidence behind every claim, is attached to the
release of the same name. Without it, rebuild everything but the evidence from the repo:

```sh
windissect rewindows join . --without-build --out ir.json
windissect diff old.json ir.json --markdown-out changes.md
```

Binaries and PDBs come from Microsoft's symbol server, found through
[Winbindex](https://winbindex.m417z.com) by m417z.

## Binaries

| binary | first shipped in | analysis |
| --- | --- | ---: |
| `1436498447-53625BB4F45442B3950A53D7DCE3ABDA-1` | Windows 10.0.10240.0 | 3 |
| `1470199234-E43FAC4F4F5448A0B01BA1708F7C54EF-1` | Windows 10.0.10240.17071 | 3 |
| `1473221993-48C2EB61BC56459283C0E39DBB025DE7-1` | Windows 10.0.10240.17113 | 3 |
| `1477376903-3DE0CB6B4762476EBB90F1D1E46CE6A7-1` | Windows 10.0.10240.17190 | 3 |
| `1490685032-6188A23D8ED34202A7873D52F7B3C85C-1` | Windows 10.0.10240.17354 | 3 |
| `1493341003-954544323F0145ED80060E4CA41845E3-1` | Windows 10.0.10240.17394 | 3 |
| `1514851705-D9241C1F049F4721BF425200D61CCF7B-1` | Windows 10.0.10240.17738 | 3 |
| `1540442399-544DAA9D054F4794B906ED70F20C0723-1` | Windows 10.0.10240.18036 | 3 |
| `1556866942-22E918AB1EC34E349C93A414791BBF3D-1` | Windows 10.0.10240.18215 | 3 |
| `1599030295-7917873D0D914D909F629A9FF2F5D4C1-1` | Windows 10.0.10240.18696 | 3 |
| `1610069469-6C24A62F06FB414C8E5ECBE3B5DDC3F4-1` | Windows 10.0.10240.18818 | 3 |
| `1682746940-36F06ACB05CF4183BF55E04CCD90CC21-1` | Windows 10.0.10240.19926 | 3 |
| `1696541057-B92F44E238E842BB9DBF39BCF34C6D11-1` | Windows 10.0.10240.20232 | 3 |
| `1719472488-D5BD5CE0374E43E9AEC28323E61EB1B7-1` | Windows 10.0.10240.20710 | 3 |
| `1733987668-C78153903A154C178AF42FA634362A6F-1` | Windows 10.0.10240.20890 | 3 |
| `1742619064-35D3CF2E6C024A8193A63CA590D9BC61-1` | Windows 10.0.10240.20979 | 3 |
| `1747717912-0D4D5C3C856D42059FADBC90579BFC76-1` | Windows 10.0.10240.21034 | 3 |
| `1446171886-C8E3042BDD6A44BA8D9CCF8E433F33DF-1` | Windows 10.0.10586.0 | 3 |
| `1467344256-B706659331A745B9A89FCE6470051D09-1` | Windows 10.0.10586.494 | 3 |
| `1470216276-9AB34874D3B3404596817A33810B9323-1` | Windows 10.0.10586.545 | 3 |
| `1473222499-88BAC622DC3547FE8D7DAC8A4F8F70FD-1` | Windows 10.0.10586.589 | 3 |
| `1477376176-591FFA26874E4DA580963AFC83BD3375-1` | Windows 10.0.10586.679 | 3 |
| `1490682832-EFBCF7F1B14246BD8E452F0A07B08965-1` | Windows 10.0.10586.873 | 3 |
| `1493342025-A65ACD79ABE34A1FA3477ACE0CC88E1F-1` | Windows 10.0.10586.916 | 3 |
| `1514830065-44184F43CB4E4F22826C97A49C65C656-1` | Windows 10.0.10586.1356 | 3 |
| `1468635820-A5325FE0E4994A4CA73E5B4C5F157330-1` | Windows 10.0.14393.0 | 3 |
| `1473223755-89BC53717A8244EDB3C2C748DA73A188-1` | Windows 10.0.14393.187 | 3 |
| `1476503336-B88C2918530E4C40BCA81FA7259F0CAD-1` | Windows 10.0.14393.351 | 3 |
| `1478082267-3C2A32F3528748CCAFAB9730206067A7-1` | Windows 10.0.14393.447 | 3 |
| `1478855709-C6C1CFA14F544B0498D00B75863E4CAB-1` | Windows 10.0.14393.479 | 3 |
| `1481276049-B11945F174DE4A4EBE0198C88C602FC1-1` | Windows 10.0.14393.571 | 3 |
| `1484282579-B6E25C87CEA2400EBA69562AB2276AFF-1` | Windows 10.0.14393.726 | 3 |
| `1490678566-3806B953787A48B982E87E43EFAAAC42-1` | Windows 10.0.14393.1066 | 3 |
| `1493337105-3D726E4B22E6442582E570718FDD598F-1` | Windows 10.0.14393.1198 | 3 |
| `1498027810-2BD234B9C1764D48AEAB3E22541A864C-1` | Windows 10.0.14393.1378 | 3 |
| `1504760909-F501ED2855974B1E873943A51BE846BB-1` | Windows 10.0.14393.1715 | 3 |
| `1514782058-A42066F8334B4B4F9D095D4F8C90B919-1` | Windows 10.0.14393.2007 | 3 |
| `1540437887-AA7386B2CCF14D2CB17AF29C9C9E8ACB-1` | Windows 10.0.14393.2608 | 3 |
| `1540437459-F29AC54D31504612AB6535FD95689A97-1` | Windows 10.0.14393.2791 | 3 |
| `1551853025-11094F4120AE485FA9B27412EA0A62F6-1` | Windows 10.0.14393.2848 | 3 |
| `1556944949-D0004E18A4F44FC18423C42263987393-1` | Windows 10.0.14393.2969 | 3 |
| `1558408602-08C3DA6EF1B84CD2BA46306E8530C077-1` | Windows 10.0.14393.2999 | 3 |
| `1560400771-F9482FA40371412389B340BB3D2FFB25-1` | Windows 10.0.14393.3053 | 3 |
| `1580500013-67560F60F19E4BD9AFD6B00294356D4C-1` | Windows 10.0.14393.3504 | 3 |
| `1599025373-066F1E14B9854B30883BB149E0564072-1` | Windows 10.0.14393.3930 | 3 |
| `1599025861-8C2EABE52D464270BAAE2D52EF03BB16-1` | Windows 10.0.14393.4104 | 3 |
